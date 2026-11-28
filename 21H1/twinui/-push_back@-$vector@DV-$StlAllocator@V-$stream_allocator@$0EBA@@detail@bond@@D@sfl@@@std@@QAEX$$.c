/*
 * XREFs of ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$QAD@Z @ 0x102A0647
 * Callers:
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ @ 0x10297972 (--0-$basic_string_stream@$0EAA@@detail@bond@@QAE@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z @ 0x102997BD (--6-$basic_string_stream@$0EAA@@detail@bond@@QAEAAV012@PBD@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029F07D (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z.c)
 */

char __thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::push_back(
        int *this,
        char *a2)
{
  char *v3; // ecx
  int v5; // eax
  char *v6; // edi
  char result; // al

  v3 = (char *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = &a2[-*this];
    if ( v3 == (char *)this[2] )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (char *)this[1];
    }
    result = v6[v5];
  }
  else
  {
    if ( v3 == (char *)this[2] )
    {
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(this, (int)v3);
      v3 = (char *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  ++this[1];
  return result;
}
