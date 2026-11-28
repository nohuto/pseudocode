/*
 * XREFs of EnumTableGetKeyState @ 0x18003BB3C
 * Callers:
 *     EnumTableGetNextEnum @ 0x18003B6D8 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumTableAddKey @ 0x18003ACC8 (EnumTableAddKey.c)
 *     EnumTableGetRootState @ 0x18003B1E4 (EnumTableGetRootState.c)
 *     StateObjectListFind @ 0x18003BBE8 (StateObjectListFind.c)
 */

__int64 __fastcall EnumTableGetKeyState(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v9; // rax
  __int64 *v10; // r9
  _QWORD *v11; // r10
  __int64 v12; // r11
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 result; // rax

  if ( a5 )
    *a5 = 0LL;
  v9 = StateObjectListFind(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( v9 )
  {
    v13 = StateObjectListFind(v9, a2);
    *v10 = v13;
    if ( v13 )
    {
      v14 = 0;
      if ( (*(_BYTE *)(v13 + 24) & 8) != 0 )
        return (unsigned int)EnumTableGetRootState(v12);
      return v14;
    }
  }
  result = EnumTableAddKey(v12, a2, a3, v10, v11);
  v14 = result;
  if ( (int)result >= 0 )
  {
    if ( !*a4 )
      *a6 = 0;
    return v14;
  }
  return result;
}
