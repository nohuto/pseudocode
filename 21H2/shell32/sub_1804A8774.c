/*
 * XREFs of sub_1804A8774 @ 0x1804A8774
 * Callers:
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804A74A4 @ 0x1804A74A4 (sub_1804A74A4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804A8774(
        __int64 a1,
        __int64 *a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        const WCHAR *pszPath,
        unsigned int a6,
        FILETIME a7)
{
  unsigned int i; // r14d
  int *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  HRESULT v14; // eax
  FILETIME v15; // rbx
  __int64 v16; // r12
  _QWORD *v17; // rax
  __int64 v18; // rdi
  int *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rbx
  __int64 *v22; // rcx
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-10h] BYREF

  FileTime1 = a7;
  for ( i = 0; ; ++i )
  {
    v11 = (int *)*a2;
    v12 = *a2 ? *v11 : 0;
    if ( a6 >= v12 )
      v13 = v11 ? *v11 : 0;
    else
      v13 = a6;
    if ( i >= v13 )
      break;
    FileTime2 = *(FILETIME *)(sub_180049680(v11, i) + 8);
    if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
      break;
  }
  if ( i < a6 )
  {
    FileTime2 = 0LL;
    if ( pszPath )
      v14 = SHCreateItemFromParsingName(pszPath, 0LL, &riid, (void **)&FileTime2);
    else
      v14 = SHCreateItemWithParent(0LL, a3, a4, &riid, (void **)&FileTime2);
    if ( v14 < 0 )
      goto LABEL_31;
    v15 = FileTime1;
    v16 = (__int64)FileTime2;
    v17 = sub_180114470(0x10uLL);
    v18 = (__int64)v17;
    if ( v17 )
    {
      sub_18000BBA0(v17, v16);
      *(FILETIME *)(v18 + 8) = v15;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v18 )
      goto LABEL_31;
    if ( (unsigned int)sub_18003EE20(*a2, i, v18) == -1 )
    {
      v22 = (__int64 *)v18;
    }
    else
    {
      v19 = (int *)*a2;
      if ( *a2 )
        v20 = *v19;
      else
        v20 = 0;
      if ( v20 <= a6 )
        goto LABEL_31;
      v21 = sub_180049680(v19, a6);
      sub_180047A80(*a2, a6);
      if ( !v21 )
        goto LABEL_31;
      v22 = (__int64 *)v21;
    }
    sub_1804A74A4(v22);
LABEL_31:
    sub_180006170((__int64 *)&FileTime2);
  }
}
