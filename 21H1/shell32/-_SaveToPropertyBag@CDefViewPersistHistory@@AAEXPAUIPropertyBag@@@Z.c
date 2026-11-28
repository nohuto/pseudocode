/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x698B1165
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UAGJPAUIStream@@@Z @ 0x698B0320 (-SaveHistory@CDefViewPersistHistory@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 */

void __thiscall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *propBag)
{
  void *v2; // eax
  _DWORD **v3; // ecx
  int v4; // ecx
  bool v5; // sf
  void *v6; // eax
  IStream *v7; // edi
  const ITEMIDLIST *v8; // eax
  ULARGE_INTEGER pui; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-24h] BYREF
  void *v11; // [esp+1Ch] [ebp-20h] BYREF
  void *v12; // [esp+20h] [ebp-1Ch] BYREF
  void *v13; // [esp+24h] [ebp-18h] BYREF
  void *v14[4]; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  v2 = 0;
  v11 = 0;
  v15 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 2);
  if ( v3 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
           **v3,
           v3,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v11);
    v2 = v11;
  }
  else
  {
    v4 = -2147467259;
  }
  if ( v4 >= 0 )
  {
    v14[0] = 0;
    LOBYTE(v15) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v2 + 32))(
           *(_DWORD *)(*(_DWORD *)v2 + 32),
           v2,
           1,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           v14) >= 0 )
    {
      v12 = 0;
      LOBYTE(v15) = 2;
      v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v14[0])(
             **(_DWORD **)v14[0],
             v14[0],
             &_GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v12) < 0;
      v6 = v12;
      if ( v5 )
        v6 = v14[0];
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             &v10) >= 0
        && v10 == 1 )
      {
        v7 = SHCreateMemStream(0, 0);
        if ( v7 )
        {
          v13 = 0;
          LOBYTE(v15) = 3;
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v14[0] + 16))(
                 *(_DWORD *)(*(_DWORD *)v14[0] + 16),
                 v14[0],
                 0,
                 &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v13) >= 0 )
          {
            v8 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v13 + 12),
                                       v13);
            if ( ILSaveToStream(v7, v8) >= 0 )
            {
              IStream_Reset(v7);
              if ( IStream_Size(v7, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(propBag, L"Selection", v7);
              }
            }
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v7->Release)(v7->Release, v7);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
        }
      }
      LOBYTE(v15) = 4;
      if ( v12 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
}
