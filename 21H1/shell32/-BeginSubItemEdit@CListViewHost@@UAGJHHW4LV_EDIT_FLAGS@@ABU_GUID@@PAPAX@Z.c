/*
 * XREFs of ?BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C01500
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDrawPropertyControlFlags@CListViewHost@@AAEHABU_tagpropertykey@@@Z @ 0x69C04C71 (-_GetDrawPropertyControlFlags@CListViewHost@@AAEHABU_tagpropertykey@@@Z.c)
 *     ?_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C053FC (-_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C05577 (-_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CListViewHost::BeginSubItemEdit(int a1, int a2, int a3, char a4, int a5, _DWORD *a6)
{
  CListViewHost *v6; // edi
  int v7; // esi
  int v8; // ecx
  struct _tagpropertykey v10; // [esp+10h] [ebp-18h] BYREF

  *a6 = 0;
  v6 = (CListViewHost *)(a1 - 12);
  v7 = CListViewHost::_MapSubItemToKey((CListViewHost *)(a1 - 12), a3, &v10);
  if ( v7 >= 0 )
  {
    v7 = -2147467259;
    if ( (a4 & 1) != 0 && (CListViewHost::_GetDrawPropertyControlFlags(v6, &v10) & 6) == 6 )
      return CListViewHost::_OnBeginPropertyEdit(v6, a2, &v10, v8, a5, a6);
  }
  return v7;
}
