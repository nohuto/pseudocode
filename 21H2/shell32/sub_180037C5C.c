/*
 * XREFs of sub_180037C5C @ 0x180037C5C
 * Callers:
 *     SHELL32_915 @ 0x180037B00 (SHELL32_915.c)
 *     sub_1800FCF70 @ 0x1800FCF70 (sub_1800FCF70.c)
 *     sub_180375614 @ 0x180375614 (sub_180375614.c)
 *     sub_180376724 @ 0x180376724 (sub_180376724.c)
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 * Callees:
 *     sub_180037CF4 @ 0x180037CF4 (sub_180037CF4.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 sub_180037C5C()
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  unsigned int v2; // esi
  __int64 v3; // rcx
  int v4; // edi
  bool v5; // zf
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  v7 = 0;
  v2 = 0;
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v4 = sub_1800B4744(v3), v4 >= 0) )
  {
    v4 = sub_180037CF4(TokenHandle, &v7);
    CloseHandle(TokenHandle);
    v2 = v7;
  }
  v5 = v4 == 0;
  if ( v4 >= 0 )
    v5 = v2 < 0x2000;
  LOBYTE(v1) = v5;
  return v1;
}
