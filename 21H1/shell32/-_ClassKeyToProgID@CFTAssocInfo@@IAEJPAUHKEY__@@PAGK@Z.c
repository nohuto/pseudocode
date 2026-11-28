/*
 * XREFs of ?_ClassKeyToProgID@CFTAssocInfo@@IAEJPAUHKEY__@@PAGK@Z @ 0x69C5F8AD
 * Callers:
 *     ?InitWithClassKey@CFTAssocInfo@@UAGJPAUHKEY__@@KPBG@Z @ 0x69C5F260 (-InitWithClassKey@CFTAssocInfo@@UAGJPAUHKEY__@@KPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z @ 0x69C5F7DA (-_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z.c)
 */

int __userpurge CFTAssocInfo::_ClassKeyToProgID@<eax>(
        unsigned int a1@<edi>,
        HANDLE Handle,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v5; // esi
  LPCWSTR *v6; // eax
  LPCWSTR *v7; // edi
  unsigned __int16 *FileNameW; // eax
  CFTAssocInfo *v9; // ecx
  ULONG ReturnLength; // [esp+Ch] [ebp-8h] BYREF

  v5 = -2147467259;
  ReturnLength = 0;
  NtQueryObject(Handle, ObjectNameInformation, 0, 0, &ReturnLength);
  if ( ReturnLength )
  {
    v6 = (LPCWSTR *)LocalAlloc(0x40u, __PAIR64__(a1, ReturnLength));
    v7 = v6;
    if ( v6 )
    {
      if ( NtQueryObject(Handle, ObjectNameInformation, v6, ReturnLength, 0) >= 0 )
      {
        FileNameW = PathFindFileNameW(v7[1]);
        v5 = CFTAssocInfo::_ClassIDToProgID(v9, FileNameW, a3, (unsigned int)v9);
      }
      LocalFree(v7);
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}
