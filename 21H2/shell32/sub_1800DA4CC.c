/*
 * XREFs of sub_1800DA4CC @ 0x1800DA4CC
 * Callers:
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 * Callees:
 *     sub_1800DA560 @ 0x1800DA560 (sub_1800DA560.c)
 */

HANDLE __fastcall sub_1800DA4CC(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HANDLE v3; // rbx
  int v5; // eax
  __int64 v6; // rdx
  _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  MutexAttributes.nLength = 24;
  MutexAttributes.lpSecurityDescriptor = 0LL;
  MutexAttributes.bInheritHandle = 0;
  v5 = StrCmpNICW(a3, L"Global\\", 7);
  if ( (int)sub_1800DA560(v5 == 0, v6, &MutexAttributes.lpSecurityDescriptor) >= 0 )
  {
    v3 = CreateMutexExW(&MutexAttributes, a3, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v3;
}
