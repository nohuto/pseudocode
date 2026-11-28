/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC
 * Callers:
 *     ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930 (-SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z @ 0x69BF68A0 (-UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OpenExpandedState@@YGJKPAPAUIStream@@@Z @ 0x698AFD87 (-OpenExpandedState@@YGJKPAPAUIStream@@@Z.c)
 *     ??0CPropVariant@@QAE@_N@Z @ 0x698B0155 (--0CPropVariant@@QAE@_N@Z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x698B0446 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIPers.c)
 *     _SHSetTemporaryPropertyForItem@12 @ 0x698CB330 (_SHSetTemporaryPropertyForItem@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // edi
  int v3; // edx
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, unsigned int, GUID *, IShellItem **); // edi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, IShellItem *, int, int *); // edi
  int (__thiscall *v9)(_DWORD, _DWORD, IShellItem *, int, int *); // ecx
  const PROPVARIANT *v10; // eax
  _BYTE v11[16]; // [esp+10h] [ebp-4Ch] BYREF
  PROPVARIANT propvar; // [esp+20h] [ebp-3Ch] BYREF
  _DWORD ***v13; // [esp+30h] [ebp-2Ch]
  unsigned int i; // [esp+34h] [ebp-28h]
  int v15; // [esp+38h] [ebp-24h] BYREF
  unsigned int v16; // [esp+3Ch] [ebp-20h] BYREF
  void *v17; // [esp+40h] [ebp-1Ch] BYREF
  int v18; // [esp+44h] [ebp-18h] BYREF
  IShellItem *psi[4]; // [esp+48h] [ebp-14h] BYREF
  int v20; // [esp+58h] [ebp-4h]

  v2 = -2147467259;
  if ( *((_BYTE *)this + 262) )
  {
    v3 = *((_DWORD *)this + 76);
    v13 = (_DWORD ***)((char *)this + 304);
    if ( v3 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             &v16) >= 0 )
      {
        for ( i = v16 - 1; (i & 0x80000000) == 0; --i )
        {
          psi[0] = 0;
          v20 = 0;
          v4 = *((_DWORD *)this + 76);
          v5 = *(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, IShellItem **))(*(_DWORD *)v4 + 16);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(psi);
          if ( v5(v5, v4, i, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, psi) >= 0 )
          {
            v18 = 0;
            LOBYTE(v20) = 1;
            v6 = *((_DWORD *)this + 64);
            v7 = *(int (__thiscall **)(_DWORD, int, IShellItem *, int, int *))(*(_DWORD *)v6 + 72);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v18);
            if ( v7(v7, v6, psi[0], 5, &v18) >= 0 )
            {
              v9 = *(int (__thiscall **)(_DWORD, _DWORD, IShellItem *, int, int *))(**((_DWORD **)this + 64) + 48);
              if ( v9(v9, *((_DWORD *)this + 64), psi[0], 2, &v15) >= 0 )
              {
                v10 = (const PROPVARIANT *)CPropVariant::CPropVariant((CPropVariant *)v11, v15 == 2);
                SHSetTemporaryPropertyForItem(psi[0], &propkey, v10);
              }
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi[0], &PKEY_DescriptionID, &propvar);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v18);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(psi);
        }
        v17 = 0;
        v20 = 2;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(v13, (int)&v17);
        if ( v2 >= 0 )
        {
          psi[0] = 0;
          LOBYTE(v20) = 3;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(psi);
          v2 = OpenExpandedState(0x1001u, (IStream **)psi);
          if ( v2 >= 0 )
            v2 = (*(int (__thiscall **)(_DWORD, void *, IShellItem *, int))(*(_DWORD *)v17 + 24))(
                   *(_DWORD *)(*(_DWORD *)v17 + 24),
                   v17,
                   psi[0],
                   1);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(psi);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v17);
      }
    }
  }
  return v2;
}
