/*
 * XREFs of ?_LoadOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE4AD0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MAEJXZ @ 0x69CE3DF0 (-_AfterLoad@CMenuSFToolbar@@MAEJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z @ 0x69CCEF40 (-OrderList_LoadFromStream@@YGJPAUIStream@@PAPAU_DPA@@PAUIShellFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 */

int __thiscall CMenuSFToolbar::_LoadOrderStream(CMenuSFToolbar *this)
{
  int v2; // edi
  HDPA *v3; // ebx
  HKEY v4; // ecx
  const WCHAR *v5; // eax
  void *v6; // eax
  int Value; // eax
  IStream *v8; // ecx
  int v9; // eax
  HDPA v10; // ebx
  unsigned int v11; // ecx
  int v12; // edx
  struct IStream *v14; // [esp-4h] [ebp-1Ch]
  struct _DPA **v15; // [esp+0h] [ebp-18h]
  struct IShellFolder *v16; // [esp+4h] [ebp-14h]
  int v17; // [esp+Ch] [ebp-Ch]
  void *v18; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v3 = (HDPA *)((char *)this + 188);
  if ( *((_DWORD *)this + 47) )
  {
    DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *v3 = 0;
  }
  v4 = (HKEY)*((_DWORD *)this + 86);
  v17 = -2147467259;
  v18 = 0;
  if ( v4 )
  {
    v5 = L"Menu";
    if ( (*(_BYTE *)(*((_DWORD *)this + 69) + 168) & 0x40) == 0 )
      v5 = &pszSubIdList;
    v6 = SHOpenRegStream2W(v4, v5, L"Order", 0);
    v18 = v6;
  }
  else
  {
    CMenuSFToolbar::CallCB(this, 0, 8u, (unsigned int)&IID_IStream, (int)&v18);
    v6 = v18;
  }
  if ( v6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
    v14 = (struct IStream *)*((_DWORD *)this + 38);
    v8 = (IStream *)v18;
    *((_DWORD *)this + 99) = Value;
    v9 = OrderList_LoadFromStream(v3, v8, v14, v15, v16);
    v10 = *v3;
    v11 = *((_DWORD *)this + 62) & 0xFFF6FFFF | 0x80000;
    v17 = v9;
    *((_DWORD *)this + 62) = v11;
    if ( v10 )
    {
      do
      {
        if ( v2 >= *(_DWORD *)v10 )
          break;
        v12 = v11;
        if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v10 + 1) + 4 * v2) + 4) != -5 )
        {
          v12 = v11 | 0x10000;
          *((_DWORD *)this + 62) = v11 | 0x10000;
        }
        ++v2;
        v11 = v12;
      }
      while ( (v12 & 0x10000) == 0 );
    }
    else if ( (*((_DWORD *)this + 70) & 0x2000) != 0 )
    {
      *((_DWORD *)this + 62) = v11 | 0x800;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
  return v17;
}
