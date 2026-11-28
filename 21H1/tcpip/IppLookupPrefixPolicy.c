/*
 * XREFs of IppLookupPrefixPolicy @ 0x1C0097818
 * Callers:
 *     IppFillSortingElement @ 0x1C00974F4 (IppFillSortingElement.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     HasPrefix @ 0x1C007BC44 (HasPrefix.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rbx
  IN6_ADDR *v5; // r14
  char *v6; // r11
  __int64 v7; // rdi
  unsigned int v8; // esi
  char *v9; // r11
  KIRQL NewIrql[4]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h]
  IN6_ADDR v12; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0LL;
  NewIrql[0] = 0;
  v5 = a1;
  v12 = 0LL;
  if ( a2 != 16 )
  {
    v5 = &v12;
    v11 = *(_DWORD *)a1->u.Byte;
    v12 = in6addr_v4mappedprefix;
    *(_DWORD *)&v12.u.Word[6] = v11;
  }
  RtlAcquireReadLock((volatile signed __int32 *)&PrefixPolicyTable, NewIrql);
  if ( !dword_1C0202E50 )
    goto LABEL_13;
  v6 = (char *)Src;
  v7 = (unsigned int)dword_1C0202E50;
  do
  {
    v8 = *((_DWORD *)v6 + 4);
    if ( HasPrefix((char *)v5, v6, v8) && (!v3 || *((_DWORD *)v3 + 4) < v8) )
      v3 = v9;
    v6 = v9 + 28;
    --v7;
  }
  while ( v7 );
  if ( !v3 )
LABEL_13:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_1C0202E48);
  KeLowerIrql(NewIrql[0]);
}
