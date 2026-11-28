/*
 * XREFs of ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x1801798B8
 * Callers:
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180179144 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x180179474 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017FB5C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::swap<Windows::Internal::String>(Windows::Internal::String *a1, Windows::Internal::String *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  Windows::Internal::String::Release(a1);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  Windows::Internal::String::Release(a2);
  *(_QWORD *)a2 = v2;
}
