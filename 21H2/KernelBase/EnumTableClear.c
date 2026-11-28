/*
 * XREFs of EnumTableClear @ 0x18003B044
 * Callers:
 *     RegKrnInitialize @ 0x180049BFC (RegKrnInitialize.c)
 * Callees:
 *     StateObjectListClear @ 0x18003B134 (StateObjectListClear.c)
 *     StateObjectListRemove @ 0x18003B33C (StateObjectListRemove.c)
 *     KeyStateListDestroy @ 0x18003D2B0 (KeyStateListDestroy.c)
 */

__int64 __fastcall EnumTableClear(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rax
  int v7; // ecx

  v3 = 0;
  if ( a2 != 2 )
    v3 = RtlEnterCriticalSection(&CriticalSection);
  v4 = 1;
  if ( a2 == 1 )
  {
    v6 = StateObjectListRemove(&xmmword_1802B9980, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
    v7 = dword_1802B9940;
    if ( !qword_1802B9998 )
      v7 = 0;
    dword_1802B9940 = v7;
    if ( v6 )
      KeyStateListDestroy(v6);
    goto LABEL_13;
  }
  v4 = 0;
  StateObjectListClear(&xmmword_1802B9980, KeyStateListDestroy);
  dword_1802B9940 = 0;
  if ( a2 != 2 )
LABEL_13:
    v3 = RtlLeaveCriticalSection(&CriticalSection);
  if ( gClassesEnumTable && !v4 )
    return (unsigned int)RtlDeleteCriticalSection(&CriticalSection);
  return v3;
}
