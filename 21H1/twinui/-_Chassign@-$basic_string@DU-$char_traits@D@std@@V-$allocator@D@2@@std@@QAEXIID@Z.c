/*
 * XREFs of ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXIID@Z @ 0x1024E01E
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEAAV12@ID@Z @ 0x1024E060 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEAAV12@ID@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void *__thiscall std::string::_Chassign(_DWORD *this, char *a2, size_t Size)
{
  _DWORD *v3; // edx
  void *result; // eax
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  v3 = this;
  if ( (_DWORD)Size == 1 )
  {
    if ( this[5] >= 0x10u )
      v3 = (_DWORD *)*this;
    result = a2;
    a2[(_DWORD)v3] = BYTE4(Size);
  }
  else
  {
    if ( this[5] >= 0x10u )
      v3 = (_DWORD *)*this;
    LODWORD(_FFFFFFFC) = Size;
    return memset(&a2[(_DWORD)v3], SBYTE4(Size), _FFFFFFFC);
  }
  return result;
}
