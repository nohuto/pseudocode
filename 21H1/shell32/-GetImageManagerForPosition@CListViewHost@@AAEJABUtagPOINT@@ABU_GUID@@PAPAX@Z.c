/*
 * XREFs of ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84
 * Callers:
 *     _lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator() @ 0x6999AE62 (_lambda_b4dabecdfa668e9bc3be7236896b0aa0_--operator().c)
 *     _lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator() @ 0x6999AF49 (_lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AAEJIABU_GUID@@PAPAX@Z @ 0x6994DEF7 (-GetImageManagerForWorkArea@CListViewHost@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z @ 0x6994DF89 (-MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::GetImageManagerForPosition(
        CListViewHost *this,
        const struct tagPOINT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int WorkAreasWithDPI; // eax
  void *v6; // edi
  void *v7; // eax
  HANDLE ProcessHeap; // eax
  int ImageManagerForWorkArea; // esi
  unsigned int v10; // eax
  void *v11; // eax
  HANDLE v12; // eax
  void *v14; // [esp-4h] [ebp-48h]
  void *v15; // [esp-4h] [ebp-48h]
  const struct tagPOINT *v16; // [esp+0h] [ebp-44h]
  bool *v17; // [esp+4h] [ebp-40h]
  int v18; // [esp+8h] [ebp-3Ch]
  struct tagLVWORKAREAWITHDPI *v19; // [esp+20h] [ebp-24h] BYREF
  char v20; // [esp+24h] [ebp-20h]
  unsigned int v21; // [esp+28h] [ebp-1Ch] BYREF
  _BYTE v22[17]; // [esp+2Fh] [ebp-15h] BYREF
  int v23; // [esp+40h] [ebp-4h]

  v21 = 0;
  *(_DWORD *)&v22[1] = 0;
  v23 = 1;
  v19 = 0;
  v20 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v21, &v19);
  LOBYTE(v23) = 0;
  v6 = (void *)WorkAreasWithDPI;
  if ( v20 )
  {
    v7 = *(void **)&v22[1];
    *(_DWORD *)&v22[1] = v19;
    if ( v7 )
    {
      v14 = v7;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
  }
  if ( (int)v6 >= 0 )
  {
    v10 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)a2, (unsigned int)v22, v16, v17);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(this, v10, a3, a4);
    if ( ImageManagerForWorkArea >= 0 )
      ImageManagerForWorkArea = 0;
  }
  else
  {
    ImageManagerForWorkArea = -2147024875;
    if ( v6 != (void *)-2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v6,
        (unsigned int)v16,
        (const char *)v17,
        v18);
      ImageManagerForWorkArea = (int)v6;
    }
  }
  v11 = *(void **)&v22[1];
  *(_DWORD *)&v22[1] = 0;
  if ( v11 )
  {
    v15 = v11;
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v15);
  }
  return ImageManagerForWorkArea;
}
