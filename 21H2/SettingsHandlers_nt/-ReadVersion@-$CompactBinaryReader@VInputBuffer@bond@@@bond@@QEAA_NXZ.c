/*
 * XREFs of ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180050204
 * Callers:
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18004EE60 (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18004F6B4 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DB3A4 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18019FC50 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801A04AC (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

bool __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(bond::InputBuffer *this)
{
  int v2; // ecx
  __int64 v3; // rdx
  __int64 v4; // r9
  __int16 v5; // r10
  __int64 v6; // rdx
  unsigned __int16 v7; // cx

  v2 = *((_DWORD *)this + 6);
  v3 = *((unsigned int *)this + 8);
  if ( (unsigned int)(v2 - v3) < 2
    || (v4 = *((_QWORD *)this + 2),
        v5 = *(_WORD *)(v3 + v4),
        v6 = (unsigned int)(v3 + 2),
        *((_DWORD *)this + 8) = v6,
        (unsigned int)(v2 - v6) < 2) )
  {
    bond::InputBuffer::EofException(this, 2u);
  }
  v7 = *(_WORD *)(v6 + v4);
  *((_WORD *)this + 20) = v7;
  *((_DWORD *)this + 8) += 2;
  return v5 == 16963 && v7 <= 2u;
}
