/*
 * XREFs of ?IsSameAsPreviousWorkAreas@CListViewHost@@AAE?B_NPBUtagLVWORKAREAWITHDPI@@H@Z @ 0x6994D407
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?AreWorkAreasEqual@@YG_NPBUtagLVWORKAREAWITHDPI@@0H@Z @ 0x6994E0D1 (-AreWorkAreasEqual@@YG_NPBUtagLVWORKAREAWITHDPI@@0H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CListViewHost::IsSameAsPreviousWorkAreas(
        CListViewHost *this,
        const struct tagLVWORKAREAWITHDPI *a2,
        struct tagLVWORKAREAWITHDPI *a3)
{
  char v3; // bl
  LPVOID v4; // edx
  HANDLE ProcessHeap; // eax
  bool v6; // bl
  LPVOID v7; // eax
  HANDLE v8; // eax
  void *v10; // [esp-4h] [ebp-3Ch]
  void *v11; // [esp-4h] [ebp-3Ch]
  const struct tagLVWORKAREAWITHDPI *v12; // [esp+0h] [ebp-38h]
  int v13; // [esp+4h] [ebp-34h]
  struct tagLVWORKAREAWITHDPI *v14; // [esp+18h] [ebp-20h] BYREF
  char v15; // [esp+1Ch] [ebp-1Ch]
  unsigned int v16; // [esp+20h] [ebp-18h] BYREF
  LPVOID lpMem; // [esp+24h] [ebp-14h]
  int v18; // [esp+34h] [ebp-4h]

  v16 = 0;
  lpMem = 0;
  v14 = 0;
  v3 = 1;
  v15 = 1;
  v18 = 1;
  if ( CListViewHost::GetWorkAreasWithDPI(this, &v16, &v14) < 0 || !v16 || a3 != (struct tagLVWORKAREAWITHDPI *)v16 )
    v3 = 0;
  if ( v15 )
  {
    v4 = lpMem;
    lpMem = v14;
    if ( v4 )
    {
      v10 = v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
  }
  if ( v3 )
    v6 = AreWorkAreasEqual(a3, v12, v13);
  else
    v6 = 0;
  v7 = lpMem;
  lpMem = 0;
  if ( v7 )
  {
    v11 = v7;
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v11);
  }
  return v6;
}
