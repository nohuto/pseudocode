/*
 * XREFs of ??0blob@bond@@QAE@ABV01@@Z @ 0x10298179
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 * Callees:
 *     <none>
 */

bond::blob *__thiscall bond::blob::blob(bond::blob *this, const struct bond::blob *a2)
{
  int v2; // eax

  *(_DWORD *)this = *(_DWORD *)a2;
  v2 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 1) = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  return this;
}
