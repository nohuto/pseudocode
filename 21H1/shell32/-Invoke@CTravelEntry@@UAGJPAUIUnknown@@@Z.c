/*
 * XREFs of ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x69B84F1F (BindCtx_CreateWithObjectParam_6.c)
 *     ?CloneHGlobal@@YGPAXPAX@Z @ 0x69B852C3 (-CloneHGlobal@@YGPAXPAX@Z.c)
 *     ?GetIndexBrowser@CTravelEntry@@QBEJPAUIUnknown@@PAPAU2@@Z @ 0x69B8592A (-GetIndexBrowser@CTravelEntry@@QBEJPAUIUnknown@@PAPAU2@@Z.c)
 *     ?_InvokeExternal@CTravelEntry@@IAEJPAUIUnknown@@@Z @ 0x69B86A39 (-_InvokeExternal@CTravelEntry@@IAEJPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CTravelEntry::Invoke(CTravelEntry *this, struct IUnknown *a2)
{
  bool v2; // zf
  HRESULT v3; // edi
  _DWORD **v4; // ecx
  void *v5; // eax
  HGLOBAL v6; // esi
  void *v7; // edx
  HRESULT v8; // eax
  void *v9; // ecx
  LPSTREAM ppstm; // [esp+Ch] [ebp-18h] BYREF
  struct IUnknown *v12; // [esp+10h] [ebp-14h] BYREF
  void *v13; // [esp+14h] [ebp-10h] BYREF
  void *v14; // [esp+18h] [ebp-Ch] BYREF
  void *v15; // [esp+1Ch] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 5) == 3;
  v15 = 0;
  v12 = 0;
  v13 = 0;
  if ( v2 )
  {
    v3 = CTravelEntry::_InvokeExternal(this, a2);
    goto LABEL_24;
  }
  if ( CTravelEntry::GetIndexBrowser(this, a2, &v12) < 0 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_332c4427_26cb_11d0_b483_00c04fd90119,
           &v13);
    if ( v3 < 0 )
      goto LABEL_24;
    v4 = (_DWORD **)v13;
  }
  else
  {
    v4 = (_DWORD **)v12;
  }
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
         **v4,
         v4,
         &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
         &v15);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 5) != 2 || *((_DWORD *)this + 7) )
    {
      v6 = CloneHGlobal(*((void **)this + 9));
      if ( !v6 )
      {
        v3 = -2147024882;
        goto LABEL_23;
      }
      v3 = CreateStreamOnHGlobal(v6, 1, &ppstm);
      if ( v3 < 0 )
      {
        GlobalFree(v6);
        goto LABEL_23;
      }
      v7 = 0;
      v2 = *((_DWORD *)this + 5) == 2;
      v14 = 0;
      if ( v2 )
      {
        v8 = BindCtx_CreateWithObjectParam_6((LPBC *)&v14);
        v7 = v14;
        v3 = v8;
      }
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, void *, LPSTREAM, void *))(*(_DWORD *)v15 + 16))(
               *(_DWORD *)(*(_DWORD *)v15 + 16),
               v15,
               ppstm,
               v7);
      SafeRelease<IBindCtx>((CThreadBindCtx **)&v14);
      v5 = ppstm;
    }
    else
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v15)(
             **(_DWORD **)v15,
             v15,
             &_GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
             &v14) < 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 24))(*(_DWORD *)(*(_DWORD *)v15 + 24), v15);
        goto LABEL_23;
      }
      v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v14 + 20))(
             *(_DWORD *)(*(_DWORD *)v14 + 20),
             v14,
             *((_DWORD *)this + 13));
      v5 = v14;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
LABEL_23:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
LABEL_24:
  SafeRelease<IUnknown>((ElementWrapper **)&v12);
  v9 = v13;
  v13 = 0;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  return v3;
}
