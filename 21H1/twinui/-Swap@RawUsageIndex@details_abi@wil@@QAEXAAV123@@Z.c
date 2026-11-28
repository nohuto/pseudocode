/*
 * XREFs of ?Swap@RawUsageIndex@details_abi@wil@@QAEXAAV123@@Z @ 0x100D0888
 * Callers:
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x100CF903 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z.c)
 * Callees:
 *     ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YGXAAUheap_buffer@details_abi@wil@@0@Z @ 0x100D08BD (--$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YGXAAUheap_buffer@details_abi@wil@@0@Z.c)
 */

void __thiscall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::RawUsageIndex *a2)
{
  char v3; // cl
  char v4; // al
  char v5; // cl

  wistd::swap_wil<wil::details_abi::heap_buffer>((char *)this + 16, (char *)a2 + 16);
  v3 = *((_BYTE *)this + 32);
  *((_BYTE *)this + 32) = *((_BYTE *)a2 + 32);
  v4 = *((_BYTE *)a2 + 33);
  *((_BYTE *)a2 + 32) = v3;
  v5 = *((_BYTE *)this + 33);
  *((_BYTE *)this + 33) = v4;
  *((_BYTE *)a2 + 33) = v5;
}
