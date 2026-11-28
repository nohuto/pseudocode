/*
 * XREFs of RtlpGetNextVerSibling @ 0x180118AE0
 * Callers:
 *     RtlpFindNamedVerChild @ 0x180118900 (RtlpFindNamedVerChild.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180118B7C (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpCheckBounds @ 0x180118B40 (RtlpCheckBounds.c)
 */

__int64 __fastcall RtlpGetNextVerSibling(unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r11
  unsigned __int16 *v10; // r8

  if ( (unsigned int)RtlpCheckBounds(a2, 8LL, a1, *a1) )
  {
    v7 = RtlpCheckBounds(((unsigned __int64)a2 + *a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v3, v4, v5);
    if ( a2 == v10 )
    {
      if ( v7 )
        return v9;
      return v8;
    }
    else
    {
      return v8 & -(__int64)(v7 != 0);
    }
  }
  return v6;
}
