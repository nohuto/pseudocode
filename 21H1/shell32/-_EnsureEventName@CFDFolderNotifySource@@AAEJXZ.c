/*
 * XREFs of ?_EnsureEventName@CFDFolderNotifySource@@AAEJXZ @ 0x69B8E106
 * Callers:
 *     ?_InitSSO@CFDFolderNotifySource@@AAEXXZ @ 0x69B8EBD5 (-_InitSSO@CFDFolderNotifySource@@AAEXXZ.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFDFolderNotifySource::_EnsureEventName(CFDFolderNotifySource *this)
{
  int v2; // esi
  HLOCAL v3; // edi
  unsigned int v5; // [esp+0h] [ebp-74h]
  unsigned int *v6; // [esp+4h] [ebp-70h]
  HLOCAL hMem; // [esp+8h] [ebp-6Ch] BYREF
  unsigned int v8; // [esp+Ch] [ebp-68h] BYREF
  GUID pguid; // [esp+10h] [ebp-64h] BYREF
  _BYTE v10[80]; // [esp+20h] [ebp-54h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    v2 = CoCreateGuid(&pguid);
    if ( v2 >= 0 )
    {
      v2 = SHStringFromGUIDW(&pguid, v10, 40);
      if ( v2 >= 0 )
      {
        v2 = SizeTAdd(40, 0x20u, (int *)&v8, v5, v6);
        if ( v2 >= 0 )
        {
          v2 = _AllocStringWorker<CTLocalAllocPolicy>(0, v8, 1, &hMem);
          if ( v2 >= 0 )
          {
            v3 = hMem;
            v2 = StringCchPrintfW(
                   (va_list)hMem,
                   (unsigned __int16 *)hMem,
                   v8,
                   L"Global\\OtherUsersNotifySource_%s",
                   v10);
            if ( v2 >= 0 )
            {
              *((_DWORD *)this + 3) = v3;
              v3 = 0;
            }
            LocalFree(v3);
          }
        }
      }
    }
  }
  return v2;
}
