/*
 * XREFs of sub_1801FC300 @ 0x1801FC300
 * Callers:
 *     sub_1801EB208 @ 0x1801EB208 (sub_1801EB208.c)
 *     sub_1801ECC2C @ 0x1801ECC2C (sub_1801ECC2C.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801EB194 @ 0x1801EB194 (sub_1801EB194.c)
 */

void __fastcall sub_1801FC300(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_1801EB194((_DWORD *)v3 + 2);
        sub_18011498C((LPVOID)v3);
      }
    }
    *a1 = 0LL;
  }
}
