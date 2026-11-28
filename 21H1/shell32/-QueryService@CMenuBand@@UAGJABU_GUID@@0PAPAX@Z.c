/*
 * XREFs of ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400 (-QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAccessible@@QAE@PAUIMenuBand@@@Z @ 0x69CDC78E (--0CAccessible@@QAE@PAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90 (-Release@CAccessible@@UAGKXZ.c)
 */

HRESULT __stdcall CMenuBand::QueryService(CMenuBand *this, GUID *guidService, IID *riid, void **ppvOut)
{
  HRESULT inited; // esi
  _DWORD **v5; // ecx
  void *v7; // eax
  int v8; // eax
  bool v9; // zf
  IUnknown *v10; // ecx
  HANDLE ProcessHeap; // eax
  void *v12; // eax
  CAccessible *v13; // eax
  CAccessible *v14; // edi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-34h]
  const struct _GUID *v18; // [esp+0h] [ebp-30h]
  const struct _GUID *v19; // [esp+0h] [ebp-30h]
  const struct _GUID *v20; // [esp+0h] [ebp-30h]
  const struct _GUID *v21; // [esp+0h] [ebp-30h]
  const struct _GUID *v22; // [esp+0h] [ebp-30h]
  LPARAM v23; // [esp+0h] [ebp-30h]
  const struct _GUID *v24; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v25; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v26; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v27; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v28; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v29; // [esp+4h] [ebp-2Ch]
  _BYTE v30[12]; // [esp+14h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+20h] [ebp-10h]
  int v32; // [esp+2Ch] [ebp-4h]

  inited = -2147467259;
  *ppvOut = 0;
  if ( IsEqualGUID(v18, v24)
    || IsEqualGUID(v19, v25)
    || IsEqualGUID(v19, v25)
    || (*((_BYTE *)this + 164) & 1) != 0 && IsEqualGUID(v19, v25) )
  {
    if ( IsEqualGUID(v19, v25) || IsEqualGUID((const struct _GUID *)HIDWORD(v17), v29) )
    {
      LODWORD(v17) = 76;
      inited = -2147024882;
      ProcessHeap = GetProcessHeap();
      v12 = HeapAlloc(ProcessHeap, 8u, v17);
      if ( !v12 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v30);
        _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v12;
      v13 = CAccessible::CAccessible((CAccessible *)v12, this != (CMenuBand *)24 ? (struct IMenuBand *)this + 8 : 0);
      v32 = -1;
      v14 = v13;
      if ( v13 )
      {
        inited = CAccessible::InitAcc(v13);
        if ( inited >= 0 )
          inited = QISearch(v14, &stru_6981EA88, riid, ppvOut);
        CAccessible::Release(v14);
      }
      return inited;
    }
    return CMenuBand::QueryInterface((CMenuBand *)((char *)this - 24), riid, ppvOut);
  }
  if ( IsEqualGUID(v19, v25) || IsEqualGUID(v20, v26) )
  {
    v7 = (void *)IsEqualGUID(v20, v26);
    v9 = (*((_BYTE *)this + 164) & 0x10) == 0;
    lpMem = v7;
    if ( v9 )
    {
      if ( !v7 )
        return CMenuBand::QueryInterface((CMenuBand *)((char *)this - 24), riid, ppvOut);
      v8 = *((_DWORD *)this + 26);
      if ( !v8 )
        return inited;
      v9 = (unsigned int)SendMessageW((HWND)*(_DWORD *)(v8 + 8), 0x447u, 0LL, v23) == -1;
    }
    else
    {
      v10 = (IUnknown *)*((_DWORD *)this + 38);
      if ( *((_DWORD *)this + 39) )
        v10 = (IUnknown *)*((_DWORD *)this + 39);
      inited = IUnknown_QueryService(v10, guidService, riid, ppvOut);
      if ( inited >= 0 || !lpMem )
        return inited;
      v9 = *((_DWORD *)this + 26) == 0;
    }
    if ( v9 )
      return inited;
    return CMenuBand::QueryInterface((CMenuBand *)((char *)this - 24), riid, ppvOut);
  }
  if ( !IsEqualGUID(v20, v26) )
  {
    if ( IsEqualGUID(v21, v27) )
      return CMenuBand::_CallCB((CMenuBand *)((char *)this - 24), 0x43u, 0, (int)ppvOut);
    if ( IsEqualGUID(v22, v28) )
      return CMenuBand::_CallCB((CMenuBand *)((char *)this - 24), 0x44u, (unsigned int)riid, (int)ppvOut);
    return IUnknown_QueryService(*((IUnknown **)this - 5), guidService, riid, ppvOut);
  }
  v5 = (_DWORD **)*((_DWORD *)this + 23);
  if ( v5 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, IID *, void **))**v5)(**v5, v5, riid, ppvOut);
  return inited;
}
