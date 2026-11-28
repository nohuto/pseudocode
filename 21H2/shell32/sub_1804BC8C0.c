/*
 * XREFs of sub_1804BC8C0 @ 0x1804BC8C0
 * Callers:
 *     sub_1804BB9A0 @ 0x1804BB9A0 (sub_1804BB9A0.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804660E4 @ 0x1804660E4 (sub_1804660E4.c)
 *     sub_1804BC57C @ 0x1804BC57C (sub_1804BC57C.c)
 *     sub_1804BCAF4 @ 0x1804BCAF4 (sub_1804BCAF4.c)
 *     sub_1804BCF80 @ 0x1804BCF80 (sub_1804BCF80.c)
 */

__int64 __fastcall sub_1804BC8C0(_DWORD *a1, const WCHAR *a2, char a3, int a4, char a5, void **a6)
{
  int v9; // ebx
  signed int NamedSecurityInfoW; // eax
  signed int v11; // edi
  int v12; // r9d
  PACL v13; // rcx
  int v14; // eax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  WORD pControl[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwRevision[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR NewFileName[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v9 = sub_1804BCAF4((_DWORD)a1, (_DWORD)a2, a3, a4, (__int64)NewFileName);
  if ( v9 >= 0 )
  {
    pControl[0] = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, SE_FILE_OBJECT, 4u, 0LL, 0LL, &pDacl, 0LL, &pSecurityDescriptor);
    v11 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( v11 >= 0 )
      GetSecurityDescriptorControl(pSecurityDescriptor, pControl, dwRevision);
    v12 = a1[34];
    if ( v12 || a5 )
    {
      v14 = sub_1804660E4(a2, (__int64)NewFileName, 2, v12);
    }
    else
    {
      if ( MoveFileExW(a2, NewFileName, 2u) )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v14 = sub_1800B4744();
    }
    v9 = v14;
    if ( v14 < 0 )
    {
LABEL_23:
      if ( v11 >= 0 )
        LocalFree(pSecurityDescriptor);
      if ( v9 < 0 )
        sub_1804BCF80(v13, NewFileName);
      return (unsigned int)v9;
    }
LABEL_15:
    if ( v11 >= 0 )
    {
      v13 = pDacl;
      if ( pDacl )
        TreeSetNamedSecurityInfoW(
          NewFileName,
          SE_FILE_OBJECT,
          (pControl[0] & 0x1000) != 0 ? -2147483644 : 536870916,
          0LL,
          0LL,
          pDacl,
          0LL,
          1u,
          (FN_PROGRESS)FreeIconList,
          ProgressInvokePrePostError,
          0LL);
    }
    if ( a1[15] )
      a1[16] = 1;
    else
      SHChangeNotify((a3 & 0x10) != 0 ? 8 : 2, 5u, NewFileName, 0LL);
    if ( a6 )
      sub_1804BC57C((__int64)a1, NewFileName, a6);
    goto LABEL_23;
  }
  return (unsigned int)v9;
}
