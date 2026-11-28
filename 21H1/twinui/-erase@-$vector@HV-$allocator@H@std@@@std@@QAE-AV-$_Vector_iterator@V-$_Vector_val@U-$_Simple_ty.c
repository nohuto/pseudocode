/*
 * XREFs of ?erase@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x102A02FF
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10293FFC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294094 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1029411B (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@V.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

_DWORD *__userpurge std::vector<int>::erase@<eax>(char **a1@<ecx>, int a2@<esi>, _DWORD *a3, char *a4, char *Src)
{
  char *v6; // edi
  char *v7; // ecx
  unsigned int v8; // esi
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
    v8 = (a1[1] - Src) & 0xFFFFFFFC;
    LODWORD(v10) = v8;
    memmove(a4, Src, v10);
    v6 = a4;
    a1[1] = &a4[v8];
  }
  result = a3;
  *a3 = v6;
  return result;
}
