/*
 * XREFs of ?erase@?$vector@EV?$allocator@E@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x102A02B6
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QAEXI@Z @ 0x102A64C2 (-resize@-$vector@EV-$allocator@E@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

_DWORD *__userpurge std::vector<unsigned char>::erase@<eax>(
        char **a1@<ecx>,
        int a2@<esi>,
        _DWORD *a3,
        char *a4,
        char *Src)
{
  char *v6; // edi
  char *v7; // ecx
  int v8; // esi
  _DWORD *result; // eax
  size_t v10; // [esp-8h] [ebp-10h]

  v6 = a4;
  v7 = *a1;
  if ( a4 == v7 && Src == a1[1] )
  {
    a1[1] = v7;
  }
  else if ( a4 != Src )
  {
    HIDWORD(v10) = a2;
    v8 = a1[1] - Src;
    LODWORD(v10) = v8;
    memmove(a4, Src, v10);
    v6 = a4;
    a1[1] = &a4[v8];
  }
  result = a3;
  *a3 = v6;
  return result;
}
