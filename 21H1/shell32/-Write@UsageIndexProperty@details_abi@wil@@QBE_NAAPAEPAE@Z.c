/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z @ 0x6990F1B8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 */

char __thiscall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v4; // esi
  char v5; // al
  size_t v7; // [esp-4h] [ebp-18h]
  __int16 Src; // [esp+10h] [ebp-4h] BYREF

  v4 = (char *)*a2;
  v5 = *((_BYTE *)this + 2);
  if ( v5 == 1 )
  {
    if ( v4 + 2 > (char *)a3 )
      return 0;
    Src = *((_WORD *)this + 2);
    LODWORD(v7) = 2;
    memcpy_s(v4, 2u, (int)this, &Src, v7);
    v4 += 2;
  }
  else if ( v5 == 2 )
  {
    if ( v4 + 4 > (char *)a3 )
      return 0;
    LODWORD(v7) = 4;
    memcpy_s(v4, 4u, (int)this, (char *)this + 4, v7);
    v4 += 4;
  }
  if ( !*(_WORD *)this )
  {
    if ( v4 + 2 > (char *)a3 )
      return 0;
    LODWORD(v7) = 2;
    memcpy_s(v4, a3 - (unsigned __int8 *)v4, (int)this, (char *)this + 8, v7);
    v4 += 2;
  }
  if ( &v4[*((unsigned __int16 *)this + 4)] <= (char *)a3 )
  {
    LODWORD(v7) = *((unsigned __int16 *)this + 4);
    memcpy_s(v4, a3 - (unsigned __int8 *)v4, (int)this, *((void **)this + 4), v7);
    *a2 = (unsigned __int8 *)&v4[*((unsigned __int16 *)this + 4)];
    return 1;
  }
  return 0;
}
