/*
 * XREFs of ?GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z @ 0x69C01C97
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z @ 0x6994DF89 (-MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::GetDPIForPoint(CListViewHost *this, struct tagPOINT *a2, int *a3)
{
  void *WorkAreasWithDPI; // edi
  void *v4; // eax
  HANDLE ProcessHeap; // eax
  int v6; // esi
  void *v7; // ecx
  int v8; // eax
  HANDLE v9; // eax
  void *v11; // [esp-4h] [ebp-3Ch]
  void *v12; // [esp-4h] [ebp-3Ch]
  const struct tagPOINT *v13; // [esp+0h] [ebp-38h]
  bool *v14; // [esp+4h] [ebp-34h]
  int v15; // [esp+8h] [ebp-30h]
  struct tagLVWORKAREAWITHDPI *v16; // [esp+14h] [ebp-24h] BYREF
  char v17; // [esp+18h] [ebp-20h]
  unsigned int v18; // [esp+1Ch] [ebp-1Ch] BYREF
  _BYTE v19[17]; // [esp+23h] [ebp-15h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v18 = 0;
  *(_DWORD *)&v19[1] = 0;
  *a3 = 96;
  v20 = 1;
  v16 = 0;
  v17 = 1;
  WorkAreasWithDPI = (void *)CListViewHost::GetWorkAreasWithDPI(this, &v18, &v16);
  if ( v17 )
  {
    v4 = *(void **)&v19[1];
    *(_DWORD *)&v19[1] = v16;
    if ( v4 )
    {
      v11 = v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
  }
  if ( (int)WorkAreasWithDPI >= 0 )
  {
    v8 = MapPositionToNearestWorkArea(v18, *(int *)&v19[1], a2, v19, v13, v14);
    v7 = *(void **)&v19[1];
    *a3 = *(_DWORD *)(20 * v8 + *(_DWORD *)&v19[1] + 16);
    v6 = 0;
  }
  else
  {
    v6 = -2147024875;
    if ( WorkAreasWithDPI != (void *)-2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        WorkAreasWithDPI,
        (unsigned int)v13,
        (const char *)v14,
        v15);
      v6 = (int)WorkAreasWithDPI;
    }
    v7 = *(void **)&v19[1];
  }
  *(_DWORD *)&v19[1] = 0;
  if ( v7 )
  {
    v12 = v7;
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v12);
  }
  return v6;
}
