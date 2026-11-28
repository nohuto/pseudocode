/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x103FF8C7
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AAEJXZ @ 0x103FFBBE (-_InitFromHWND@AppInfo@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __fastcall GetVersionStringFromAppContainerProcess(HANDLE hProcess, BYTE **a2)
{
  LONG PackageId; // eax
  int v4; // edi
  int v5; // eax
  BYTE *v6; // esi
  LONG v7; // eax
  int v8; // ecx
  bool v9; // sf
  BYTE *v10; // ebx
  unsigned int v12; // [esp+0h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-14h]
  BYTE *buffer; // [esp+10h] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0);
  v4 = PackageId;
  if ( PackageId > 0 )
    v4 = (unsigned __int16)PackageId | 0x80070000;
  if ( v4 == -2147024774 && bufferLength )
  {
    buffer = 0;
    v5 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, (void **)&buffer, v12, v13);
    v6 = buffer;
    v4 = v5;
    if ( v5 >= 0 )
    {
      v7 = GetPackageId(hProcess, &bufferLength, buffer);
      v4 = v7;
      v9 = v7 < 0;
      if ( v7 > 0 )
      {
        v4 = (unsigned __int16)v7 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
      {
        v4 = _AllocStringWorker<CTCoAllocPolicy>(0, 0x18u, v8, (unsigned __int16 **)&buffer);
        if ( v4 >= 0 )
        {
          v10 = buffer;
          v4 = StringCchPrintfW(
                 (unsigned __int16 *)buffer,
                 0x18u,
                 L"%hu.%hu.%hu.%hu",
                 HIWORD(*((_DWORD *)v6 + 3)),
                 (unsigned __int16)*((_DWORD *)v6 + 3),
                 HIWORD(*((_DWORD *)v6 + 2)),
                 (unsigned __int16)*((_DWORD *)v6 + 2));
          if ( v4 >= 0 )
            *a2 = v10;
        }
      }
    }
    CoTaskMemFree(v6);
  }
  return v4;
}
