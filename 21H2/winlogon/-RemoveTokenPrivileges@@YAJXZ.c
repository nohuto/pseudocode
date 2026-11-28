/*
 * XREFs of ?RemoveTokenPrivileges@@YAJXZ @ 0x140033948
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 */

__int64 RemoveTokenPrivileges(void)
{
  NTSTATUS v0; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-88h] BYREF
  ULONG PrivilegesToKeep[24]; // [rsp+30h] [rbp-78h] BYREF

  TokenHandle = 0LL;
  PrivilegesToKeep[0] = 7;
  PrivilegesToKeep[1] = 20;
  PrivilegesToKeep[2] = 9;
  PrivilegesToKeep[3] = 31;
  PrivilegesToKeep[4] = 30;
  PrivilegesToKeep[5] = 3;
  PrivilegesToKeep[6] = 5;
  PrivilegesToKeep[7] = 13;
  PrivilegesToKeep[8] = 14;
  PrivilegesToKeep[9] = 16;
  PrivilegesToKeep[10] = 29;
  PrivilegesToKeep[11] = 21;
  PrivilegesToKeep[12] = 8;
  PrivilegesToKeep[13] = 22;
  PrivilegesToKeep[14] = 23;
  PrivilegesToKeep[15] = 17;
  PrivilegesToKeep[16] = 18;
  PrivilegesToKeep[17] = 19;
  PrivilegesToKeep[18] = 10;
  PrivilegesToKeep[19] = 28;
  PrivilegesToKeep[20] = 25;
  v0 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( v0 >= 0 )
    v0 = RtlRemovePrivileges(TokenHandle, PrivilegesToKeep, 0x15u);
  if ( TokenHandle )
    NtClose(TokenHandle);
  return (unsigned int)v0;
}
