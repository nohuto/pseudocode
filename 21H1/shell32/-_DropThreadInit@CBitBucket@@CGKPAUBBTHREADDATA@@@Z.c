/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 *     _TransferDelete@12 @ 0x69A67B49 (_TransferDelete@12.c)
 *     _PathIsShortcutToProgram@4 @ 0x69A7D8FF (_PathIsShortcutToProgram@4.c)
 */

unsigned int __usercall CBitBucket::_DropThreadInit@<eax>(_DWORD *a1@<ecx>, int a2@<ebx>)
{
  int v3; // ecx
  int v4; // eax
  unsigned __int16 *v5; // edi
  unsigned int v6; // ebx
  bool v7; // sf
  char v8; // al
  void *v10; // [esp+0h] [ebp-58h]
  unsigned int v11; // [esp+4h] [ebp-54h]
  int v12[4]; // [esp+10h] [ebp-48h] BYREF
  LPVOID pv; // [esp+20h] [ebp-38h]
  void *v14; // [esp+28h] [ebp-30h]
  struct IDataObject v15; // [esp+2Ch] [ebp-2Ch] BYREF
  _DWORD *v16; // [esp+30h] [ebp-28h]
  unsigned int v17[5]; // [esp+34h] [ebp-24h] BYREF
  STGMEDIUM v18; // [esp+48h] [ebp-10h] BYREF

  v17[3] = -1;
  LOWORD(v17[0]) = 15;
  v16 = a1;
  v17[1] = 0;
  v17[2] = 1;
  v3 = a1[2];
  v17[4] = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         v17,
         &v18) >= 0 )
  {
    v12[0] = 24;
    if ( DragQueryInfo(a2, v18.hBitmap, v12) )
    {
      v4 = *a1;
      v5 = (unsigned __int16 *)pv;
      v6 = 8;
      v14 = *(void **)(v4 + 84);
      if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID))(*(_DWORD *)v14 + 64))(
             *(_DWORD *)(*(_DWORD *)v14 + 64),
             v14,
             pv)
        || v5 && !v5[wcslen(v5) + 1] && PathIsShortcutToProgram(v5) )
      {
        v6 = 1;
      }
      v7 = DataObj_GetBlob(word_69D4283C, (CIDLDataObj *)v16[2], &v15, 4u, v10, v11) < 0;
      v8 = 0;
      if ( !v7 )
        v8 = (char)v15.__vftable;
      if ( (v8 & 8) != 0 )
        v6 |= 0x10u;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, _DWORD))(*(_DWORD *)v14 + 56))(
             *(_DWORD *)(*(_DWORD *)v14 + 56),
             v14,
             v5,
             0) )
      {
        TransferDelete(v18.hBitmap, v16[1], v6, v6);
      }
      SHChangeNotify(0, 0x1000u, 0, 0);
      CoTaskMemFree(v5);
    }
    ReleaseStgMedium(&v18);
  }
  return 0;
}
