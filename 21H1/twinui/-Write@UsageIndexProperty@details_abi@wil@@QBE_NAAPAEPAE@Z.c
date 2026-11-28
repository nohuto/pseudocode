/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z @ 0x100D05DB
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v4; // esi
  char v5; // al
  rsize_t v7; // [esp-Ch] [ebp-20h]
  rsize_t v8; // [esp-Ch] [ebp-20h]
  rsize_t v9; // [esp-Ch] [ebp-20h]
  rsize_t v10; // [esp-Ch] [ebp-20h]
  rsize_t v11; // [esp+0h] [ebp-14h]
  __int16 v12; // [esp+10h] [ebp-4h] BYREF

  v4 = (char *)*a2;
  v5 = *((_BYTE *)this + 2);
  if ( v5 == 1 )
  {
    if ( v4 + 2 > (char *)a3 )
      return 0;
    v12 = *((_WORD *)this + 2);
    HIDWORD(v8) = &v12;
    LODWORD(v8) = 2;
    _memcpy_s(v4, v8, (const void *const)2, v11);
    v4 += 2;
  }
  else if ( v5 == 2 )
  {
    if ( v4 + 4 > (char *)a3 )
      return 0;
    HIDWORD(v9) = (char *)this + 4;
    LODWORD(v9) = 4;
    _memcpy_s(v4, v9, (const void *const)4, v11);
    v4 += 4;
  }
  if ( !*(_WORD *)this )
  {
    if ( v4 + 2 > (char *)a3 )
      return 0;
    HIDWORD(v10) = (char *)this + 8;
    LODWORD(v10) = a3 - (unsigned __int8 *)v4;
    _memcpy_s(v4, v10, (const void *const)2, v11);
    v4 += 2;
  }
  if ( &v4[*((unsigned __int16 *)this + 4)] <= (char *)a3 )
  {
    HIDWORD(v7) = *((_DWORD *)this + 4);
    LODWORD(v7) = a3 - (unsigned __int8 *)v4;
    _memcpy_s(v4, v7, (const void *const)*((unsigned __int16 *)this + 4), v11);
    *a2 = (unsigned __int8 *)&v4[*((unsigned __int16 *)this + 4)];
    return 1;
  }
  return 0;
}
