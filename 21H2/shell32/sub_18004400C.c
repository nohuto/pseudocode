/*
 * XREFs of sub_18004400C @ 0x18004400C
 * Callers:
 *     sub_180043DC0 @ 0x180043DC0 (sub_180043DC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004400C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rdx
  UINT DriveTypeW; // ebx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  PWSTR pszPath; // [rsp+30h] [rbp-10h] BYREF

  pszPath = 0LL;
  v9 = 0LL;
  if ( (int)CShellItem_CreateInstance(0LL, &unk_18061F078, &v8) < 0 )
    goto LABEL_13;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
  if ( v3 >= 0 )
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v8)(v8, &stru_18061F1E8, &v9);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v3 < 0 )
    goto LABEL_13;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v4 < 0 )
    goto LABEL_13;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( PathCchStripToRoot(pszPath, v5 + 1) < 0 )
LABEL_13:
    DriveTypeW = 0;
  else
    DriveTypeW = GetDriveTypeW(pszPath);
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return DriveTypeW;
}
