/*
 * XREFs of ?QueryInterface@CFolderItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7F60
 * Callers:
 *     ?QueryInterface@CFolderItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4330 (-QueryInterface@CFolderItem@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItem@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4340 (-QueryInterface@CFolderItem@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4350 (-QueryInterface@CFolderItem@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItem@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4360 (-QueryInterface@CFolderItem@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     _CFolderItem_CreateInstance@12 @ 0x69CC8C30 (_CFolderItem_CreateInstance@12.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CFolderItem::QueryInterface(CFolderItem *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v3 = QISearch(this, &stru_6982CC28, riid, ppv);
  if ( v3 < 0 && IsEqualGUID(v5, v6) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
    *ppv = this;
    return 0;
  }
  return v3;
}
