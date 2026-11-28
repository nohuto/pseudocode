/*
 * XREFs of _AddToDirList@8 @ 0x69A1D139
 * Callers:
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     _IsInDirList@8 @ 0x69A1D1E2 (_IsInDirList@8.c)
 */

HGLOBAL __usercall AddToDirList@<eax>(WCHAR *a1@<edx>, int a2@<ecx>, int a3@<edi>)
{
  HGLOBAL result; // eax
  int v6; // edi
  __int128 v7; // [esp-Ch] [ebp-14h]
  const wchar_t *v8; // [esp+4h] [ebp-4h]

  result = (HGLOBAL)IsInDirList();
  if ( !result )
  {
    DWORD2(v7) = a3;
    if ( !*(_DWORD *)a2 )
    {
      DWORD1(v7) = 1040;
      result = GlobalAlloc(0x40u, *(SIZE_T *)((char *)&v7 + 4));
      *(_DWORD *)a2 = result;
      if ( !result )
        return result;
      *(_DWORD *)(a2 + 4) = 1040;
      *(_DWORD *)(a2 + 8) = 1;
    }
    v6 = lstrlenW(a1) + 1;
    result = (HGLOBAL)(2 * v6);
    if ( (unsigned int)(2 * v6) < 0x410 )
    {
      if ( 2 * v6 > (unsigned int)(*(_DWORD *)(a2 + 4) - 2 * *(_DWORD *)(a2 + 8)) )
      {
        DWORD1(v7) = 66;
        LODWORD(v7) = *(_DWORD *)(a2 + 4) + 1040;
        result = GlobalReAlloc(*(HGLOBAL *)a2, v7, DWORD2(v7));
        if ( !result )
          return result;
        *(_DWORD *)(a2 + 4) += 1040;
        *(_DWORD *)a2 = result;
      }
      StringCchCopyW(a1, *((size_t *)&v7 + 1), v8);
      *(_DWORD *)(a2 + 8) += v6;
      result = *(HGLOBAL *)a2;
      *(_WORD *)(*(_DWORD *)a2 + 2 * *(_DWORD *)(a2 + 8) - 2) = 0;
    }
  }
  return result;
}
