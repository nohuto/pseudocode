/*
 * XREFs of ?QueryInterface@CMergedFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B64C50
 * Callers:
 *     ?QueryInterface@CMergedFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE1F0 (-QueryInterface@CMergedFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE200 (-QueryInterface@CMergedFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE210 (-QueryInterface@CMergedFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AE220 (-QueryInterface@CMergedFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE230 (-QueryInterface@CMergedFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AE240 (-QueryInterface@CMergedFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE250 (-QueryInterface@CMergedFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AE260 (-QueryInterface@CMergedFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE270 (-QueryInterface@CMergedFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5EB70 (-QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CMergedFolder::QueryInterface(CMergedFolder *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v3 = QISearch(this, &stru_69827FB0, riid, ppv);
  if ( v3 < 0 && IsEqualGUID(v5, v6) )
  {
    *ppv = this;
    (*(void (__thiscall **)(_DWORD, CMergedFolder *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return 0;
  }
  return v3;
}
