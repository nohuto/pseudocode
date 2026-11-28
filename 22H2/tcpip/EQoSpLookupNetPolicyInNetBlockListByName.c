/*
 * XREFs of EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C0143430
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01412B0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01424D4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0142BC8 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpTransplantNetBlock @ 0x1C0144C68 (EQoSpTransplantNetBlock.c)
 * Callees:
 *     EQoSEqualUnicodeString @ 0x1C0148C00 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSpLookupNetPolicyInNetBlockListByName(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rdi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  while ( 1 )
  {
    if ( !a2 || a2 == v3[2] )
    {
      v7 = *((_DWORD *)v3 + 8);
      v8 = 0LL;
      if ( v7 )
        break;
    }
LABEL_7:
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  while ( !(unsigned __int8)EQoSEqualUnicodeString(a3, &v3[18 * v8 + 5]) )
  {
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= v7 )
      goto LABEL_7;
  }
  return (__int64)&v3[18 * v8 + 5];
}
