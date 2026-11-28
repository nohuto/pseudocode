/*
 * XREFs of memmove_s @ 0x6990F63B
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __fastcall memmove_s(void *a1, unsigned int a2, void *Src, size_t Size)
{
  int *v5; // eax
  size_t v6; // [esp-4h] [ebp-8h]
  int v7; // [esp-4h] [ebp-8h]

  if ( !(_DWORD)Size )
    return 0;
  if ( a1 && Src )
  {
    if ( a2 >= (unsigned int)Size )
    {
      LODWORD(v6) = Size;
      memmove(a1, Src, v6);
      return 0;
    }
    v5 = __errno();
    v7 = 34;
  }
  else
  {
    v5 = __errno();
    v7 = 22;
  }
  *v5 = v7;
  _invalid_parameter_noinfo();
  return v7;
}
