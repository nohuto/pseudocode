/*
 * XREFs of ?AppendTag@CItemTile@@QAEJPBGI@Z @ 0x69BF7F81
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AAEJXZ @ 0x69BF97D7 (-_InitItems@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

int __thiscall CItemTile::AppendTag(CItemTile *this, const unsigned __int16 *a2, unsigned int a3)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // esi
  const unsigned __int16 *ContentString; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-10h]
  struct DirectUI::Value *v11; // [esp+8h] [ebp-Ch] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-8h] BYREF

  v4 = -2147023728;
  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    ContentString = DirectUI::Element::GetContentString(Descendent, &v11);
    if ( ContentString )
    {
      v4 = SHFormatResMessageArgAlloc((int)g_hinst, a3, (LPWSTR)&hMem, (int)ContentString);
      if ( v4 >= 0 )
      {
        v4 = _SetElement((struct DirectUI::Element *)hMem, v9, v10);
        LocalFree(hMem);
      }
      DirectUI::Value::Release(v11);
    }
  }
  return v4;
}
