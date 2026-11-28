/*
 * XREFs of sub_180579E6C @ 0x180579E6C
 * Callers:
 *     sub_180579F20 @ 0x180579F20 (sub_180579F20.c)
 * Callees:
 *     sub_1801216F8 @ 0x1801216F8 (sub_1801216F8.c)
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180579E6C(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 ProcessId; // rdi
  HANDLE Process; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Process = 0LL;
  v3 = sub_18057988C(a1, 0, &Process);
  v4 = 0;
  if ( v3 < 0 )
    v4 = v3;
  if ( v4 >= 0 )
  {
    ProcessId = GetProcessId(Process);
    v4 = twinapi_appcore_3(ProcessId, &unk_18064EFB0);
    if ( v4 >= 0 )
      v4 = twinapi_appcore_2((unsigned int)ProcessId, &unk_18064EFB0, &unk_180627DA8, a2, -2LL);
  }
  sub_1801216F8(&Process);
  return (unsigned int)v4;
}
