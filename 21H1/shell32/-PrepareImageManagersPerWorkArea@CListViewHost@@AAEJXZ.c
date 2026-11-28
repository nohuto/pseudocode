/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AAEJXZ @ 0x69966283
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // eax
  void *v3; // edi
  LPVOID v4; // eax
  HANDLE ProcessHeap; // eax
  int v6; // esi
  int (__thiscall ***v7)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, void **); // edi
  LPVOID v9; // eax
  HANDLE v10; // eax
  void *v12; // [esp-4h] [ebp-3Ch]
  void *v13; // [esp-4h] [ebp-3Ch]
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  struct tagLVWORKAREAWITHDPI *v17; // [esp+14h] [ebp-24h] BYREF
  char v18; // [esp+18h] [ebp-20h]
  unsigned int v19; // [esp+1Ch] [ebp-1Ch] BYREF
  LPVOID lpMem; // [esp+20h] [ebp-18h]
  void *v21[4]; // [esp+24h] [ebp-14h] BYREF
  int v22; // [esp+34h] [ebp-4h]

  v19 = 0;
  lpMem = 0;
  v22 = 1;
  v17 = 0;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v19, &v17);
  LOBYTE(v22) = 0;
  v3 = (void *)WorkAreasWithDPI;
  if ( v18 )
  {
    v4 = lpMem;
    lpMem = v17;
    if ( v4 )
    {
      v12 = v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v12);
    }
  }
  if ( (int)v3 >= 0 )
  {
    v21[0] = 0;
    LOBYTE(v22) = 2;
    v7 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 132);
    v8 = **v7;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
    v6 = v8(v8, v7, &_GUID_41989001_ff20_4206_bd96_efd25ec2ad59, v21);
    if ( v6 >= 0
      && (v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v21[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                 v21[0],
                 v19),
          v6 >= 0) )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        (void *)v6,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
  }
  else
  {
    v6 = -2147024875;
    if ( v3 != (void *)-2147024875 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v14, v15, v16);
      v6 = (int)v3;
    }
  }
  v9 = lpMem;
  lpMem = 0;
  if ( v9 )
  {
    v13 = v9;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v13);
  }
  return v6;
}
