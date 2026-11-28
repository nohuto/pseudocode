/*
 * XREFs of ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAE_NXZ @ 0x1029B600
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 * Callees:
 *     ??$Read@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029493C (--$Read@G@InputBuffer@bond@@QAEXAAG@Z.c)
 */

bool __thiscall bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(bond::InputBuffer *this)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  bond::InputBuffer::Read<unsigned short>(this, &v3);
  bond::InputBuffer::Read<unsigned short>(this, (_WORD *)this + 10);
  return (_WORD)v3 == 16963 && *((_WORD *)this + 10) <= 2u;
}
