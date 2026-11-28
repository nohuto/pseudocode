/*
 * XREFs of EQoSHkeAcquireQoS @ 0x1C022B830
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0149A14 (EQoSPolicyFindUrlMatch.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022B630 (EQoSAllocateHkeUrlSearch.c)
 */

__int64 __fastcall EQoSHkeAcquireQoS(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        char a5,
        __int64 *a6,
        volatile signed __int32 **a7)
{
  __int64 *v7; // rsi
  volatile signed __int32 **v8; // rdi
  int v9; // ebx
  volatile signed __int32 *UrlMatch; // rax
  _OWORD v12[3]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-18h]

  v7 = a6;
  v8 = a7;
  v12[0] = 0LL;
  *a6 = 0LL;
  *v8 = 0LL;
  memset(&v12[1], 0, 32);
  LOBYTE(a6) = 0;
  Entry = 0LL;
  if ( (EQoSPolicyUseNLA != 1 || a3 == 2 || a3 == -1) && a4 )
  {
    v9 = EQoSAllocateHkeUrlSearch(a1, a4, a2, (__int64)v12, (char *)&a6);
    if ( v9 >= 0 )
    {
      UrlMatch = EQoSPolicyFindUrlMatch((__int64)v12, v7);
      if ( UrlMatch )
      {
        if ( a5 )
          _InterlockedIncrement(&EQoSPolicyUrlApplicationCollisions);
        *v8 = UrlMatch;
      }
      else
      {
        v9 = -1073741275;
      }
      if ( (_BYTE)a6 == 1 )
        ExFreeToNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside, Entry);
      else
        ExFreePoolWithTag(Entry, 0x70485145u);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v9;
}
