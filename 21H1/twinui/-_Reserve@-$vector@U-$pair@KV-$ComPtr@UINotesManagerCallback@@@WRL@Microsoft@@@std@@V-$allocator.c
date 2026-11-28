/*
 * XREFs of ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F748D
 * Callers:
 *     _lambda_a849b002111ad405b27c07d3104a0679_::operator() @ 0x102E0529 (_lambda_a849b002111ad405b27c07d3104a0679_--operator().c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F7051 (-_Reallocate@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$alloca.c)
 */

int __thiscall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(
        char **this,
        int a2)
{
  char *v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = (this[2] - v3) >> 3;
  if ( !result )
  {
    v5 = (v3 - *this) >> 3;
    if ( v5 == 0x1FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<double>::_Grow_to(this, v5 + 1);
    return (int)std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reallocate(
                  this,
                  v6);
  }
  return result;
}
