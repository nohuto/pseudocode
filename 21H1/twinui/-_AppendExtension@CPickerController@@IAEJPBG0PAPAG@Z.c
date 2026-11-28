/*
 * XREFs of ?_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z @ 0x10326DB5
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557 (-CacheCurrentFileName@CFilePickerController@@IAEJXZ.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CPickerController::_AppendExtension(
        CPickerController *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // edi
  int v5; // ecx
  signed int v6; // eax
  unsigned __int16 *v7; // esi
  unsigned __int16 *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-24h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  unsigned int *v13; // [esp+4h] [ebp-20h]
  unsigned int *v14; // [esp+4h] [ebp-20h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  unsigned int v17[3]; // [esp+14h] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-4h]

  v17[0] = 1;
  *a4 = 0;
  v4 = SizeTAdd(wcslen(a2), 1u, (int *)v17, v10, v13);
  if ( v4 >= 0 )
  {
    v4 = SizeTAdd(wcslen(a3), v17[0], (int *)v17, v11, v14);
    if ( v4 >= 0 )
    {
      pv = 0;
      v18 = 0;
      v6 = _AllocStringWorker<CTCoAllocPolicy>(a2, v17[0], v5, (unsigned __int16 **)&pv);
      v7 = (unsigned __int16 *)pv;
      v4 = v6;
      if ( v6 >= 0 )
      {
        v4 = StringCchCatW(v17[0], a3, v12, v15);
        if ( v4 >= 0 )
        {
          v8 = v7;
          v7 = 0;
          pv = 0;
          *a4 = v8;
        }
      }
      v18 = 2;
      pv = 0;
      CoTaskMemFree(v7);
      v18 = -1;
    }
  }
  return v4;
}
