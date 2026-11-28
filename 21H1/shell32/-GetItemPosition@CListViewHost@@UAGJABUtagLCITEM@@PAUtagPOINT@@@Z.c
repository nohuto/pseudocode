/*
 * XREFs of ?GetItemPosition@CListViewHost@@UAGJABUtagLCITEM@@PAUtagPOINT@@@Z @ 0x699663A0
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 *     _lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator() @ 0x6999AF49 (_lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_--operator().c)
 *     ?GetItemPositionInCollection@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagPOINT@@@Z @ 0x69C0207F (-GetItemPositionInCollection@CListViewHost@@AAEJPAUIObjectCollection@@HPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 */

int __stdcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int v3; // esi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, int, int, struct tagPOINT *); // ecx
  tagLVITEMINDEX v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = -2147467259;
  v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 36), a2);
  if ( v4 != -1 )
  {
    v3 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 36), v4, &v7);
    if ( v3 >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, struct tagPOINT *))(**((_DWORD **)this + 119) + 180);
      return v5(v5, *((_DWORD *)this + 119), v7.iItem, v7.iGroup, a3);
    }
  }
  return v3;
}
