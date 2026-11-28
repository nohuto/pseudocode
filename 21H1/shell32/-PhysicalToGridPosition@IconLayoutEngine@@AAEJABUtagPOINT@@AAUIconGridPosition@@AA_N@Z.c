/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z @ 0x6994DA6F
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C33F (-LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AAE?AUIconGridPosition@@ABUWorkAreaWithDPI@@IABUtagPOINT@@@Z @ 0x6994DB92 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AAE-AUIconGridPosition@@ABUWorkAreaWithDPI@@.c)
 *     ?MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z @ 0x6994DF89 (-MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YGJPBUWorkAreaWithDPI@@IPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994E000 (-WorkAreasToLVWorkAreaWithDPI@@YGJPBUWorkAreaWithDPI@@IPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  int v5; // esi
  void *v6; // edx
  HANDLE ProcessHeap; // eax
  unsigned int v8; // eax
  _DWORD *v9; // eax
  struct IconGridPosition *v10; // edi
  LPVOID v11; // eax
  HANDLE v12; // eax
  void *v14; // [esp-4h] [ebp-48h]
  void *v15; // [esp-4h] [ebp-48h]
  unsigned int v16; // [esp+0h] [ebp-44h]
  const struct tagPOINT *v17; // [esp+0h] [ebp-44h]
  struct tagLVWORKAREAWITHDPI **v18; // [esp+4h] [ebp-40h]
  bool *v19; // [esp+4h] [ebp-40h]
  int v20; // [esp+8h] [ebp-3Ch]
  _BYTE v21[12]; // [esp+Ch] [ebp-38h] BYREF
  int v22; // [esp+18h] [ebp-2Ch]
  int v23; // [esp+1Ch] [ebp-28h]
  int v24; // [esp+20h] [ebp-24h]
  struct IconGridPosition *v25; // [esp+24h] [ebp-20h]
  struct tagLVWORKAREAWITHDPI *v26; // [esp+28h] [ebp-1Ch]
  unsigned int v27; // [esp+2Ch] [ebp-18h]
  LPVOID *p_lpMem; // [esp+30h] [ebp-14h]
  void *v29; // [esp+34h] [ebp-10h] BYREF
  char v30; // [esp+38h] [ebp-Ch]
  LPVOID lpMem; // [esp+3Ch] [ebp-8h] BYREF

  v26 = (struct tagLVWORKAREAWITHDPI *)a2;
  *a4 = 0;
  v27 = (unsigned int)a4;
  v22 = 0;
  v25 = a3;
  v23 = 0;
  v24 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = v23;
  *((_DWORD *)a3 + 2) = v24;
  if ( *((_DWORD *)this + 22) && *((_DWORD *)this + 23) )
  {
    p_lpMem = &lpMem;
    lpMem = 0;
    v29 = 0;
    v30 = 1;
    v5 = WorkAreasToLVWorkAreaWithDPI((const struct WorkAreaWithDPI *)&v29, v16, v18);
    if ( v30 )
    {
      v6 = *p_lpMem;
      *p_lpMem = v29;
      if ( v6 )
      {
        v14 = v6;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
    }
    if ( v5 >= 0 )
    {
      v8 = MapPositionToNearestWorkArea(v26, v27, v17, v19);
      v9 = (_DWORD *)IconLayoutEngine::PhysicalToGridPositionOnWorkArea(this, v21, *(_DWORD *)this + 24 * v8, v8, v26);
      v10 = v25;
      *(_DWORD *)v25 = *v9;
      v10 = (struct IconGridPosition *)((char *)v10 + 4);
      *(_DWORD *)v10 = v9[1];
      *((_DWORD *)v10 + 1) = v9[2];
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (void *)v5,
        (unsigned int)v17,
        (const char *)v19,
        v20);
    }
    v11 = lpMem;
    lpMem = 0;
    if ( v11 )
    {
      v15 = v11;
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v15);
    }
  }
  else
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (void *)0x8007139F,
      v16,
      (const char *)v18,
      v20);
  }
  return v5;
}
