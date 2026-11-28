/*
 * XREFs of EnumTableGetRootState @ 0x18003B1E4
 * Callers:
 *     EnumTableAddKey @ 0x18003ACC8 (EnumTableAddKey.c)
 *     EnumTableGetKeyState @ 0x18003BB3C (EnumTableGetKeyState.c)
 * Callees:
 *     StateObjectListFind @ 0x18003BBE8 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetRootState(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r9

  v1 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 56;
  return 0LL;
}
