/*
 * XREFs of ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YGJPAPAUIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Z @ 0x69AD2BB6 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z @ 0x699642EF (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAEAAV012@PAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     BindCtx_SetMode_5 @ 0x69AD2FB1 (BindCtx_SetMode_5.c)
 *     ?IShellItem_GetUInt64@@YGJPAUIShellItem@@ABU_tagpropertykey@@PA_K@Z @ 0x69AD3563 (-IShellItem_GetUInt64@@YGJPAUIShellItem@@ABU_tagpropertykey@@PA_K@Z.c)
 *     ?IShellItem_GetZone@@YGJPAUIShellItem@@PAUIInternetSecurityManager@@PAK@Z @ 0x69AD35E0 (-IShellItem_GetZone@@YGJPAUIShellItem@@PAUIInternetSecurityManager@@PAK@Z.c)
 */

int __thiscall CSimpleItemResources::RuntimeClassInitialize(
        CSimpleItemResources *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4)
{
  int *v5; // edi
  int v6; // ecx
  int v7; // eax
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, LPBC, const GUID *, GUID *, void **); // edi
  int v10; // esi
  int v11; // esi
  int (__thiscall *v12)(_DWORD, int, LPBC, const GUID *, GUID *, void **); // edi
  size_t v14; // [esp-4h] [ebp-2CCh]
  void *v15; // [esp-4h] [ebp-2CCh]
  unsigned __int64 *v16; // [esp+4h] [ebp-2C4h]
  LPVOID pv[18]; // [esp+14h] [ebp-2B4h] BYREF
  _DWORD v18[148]; // [esp+5Ch] [ebp-26Ch] BYREF
  int v19; // [esp+2ACh] [ebp-1Ch] BYREF
  LPBC ppbc; // [esp+2B0h] [ebp-18h] BYREF
  void *v21[4]; // [esp+2B4h] [ebp-14h] BYREF
  int v22; // [esp+2C4h] [ebp-4h]

  v5 = (int *)((char *)this + 12);
  Microsoft::WRL::ComPtr<IShellItem>::operator=((int *)this + 3, (int)a2);
  Microsoft::WRL::ComPtr<IBindCtx>::operator=((int *)this + 4, a3);
  if ( IShellItem_GetFindData((_DWORD **)*v5, v18) )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)*v5 + 24))(
           *(_DWORD *)(*(_DWORD *)*v5 + 24),
           *v5,
           0x20000000,
           &v19) >= 0
      && (v19 & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 5) = 16;
    }
    ppbc = 0;
    v22 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
    if ( BindCtx_SetMode_5(0, 0, &ppbc) >= 0 )
    {
      LODWORD(v14) = 72;
      memset(pv, 0, v14);
      v21[0] = 0;
      if ( (*((_BYTE *)this + 20) & 0x10) != 0 )
      {
        LOBYTE(v22) = 1;
        v8 = *((_DWORD *)this + 3);
        v9 = *(int (__thiscall **)(_DWORD, int, LPBC, const GUID *, GUID *, void **))(*(_DWORD *)v8 + 12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
        v10 = v9(v9, v8, ppbc, &BHID_Storage, &_GUID_0000000b_0000_0000_c000_000000000046, v21);
        if ( v10 >= 0 )
          v10 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, _DWORD))(*(_DWORD *)v21[0] + 68))(
                  *(_DWORD *)(*(_DWORD *)v21[0] + 68),
                  v21[0],
                  pv,
                  0);
      }
      else
      {
        LOBYTE(v22) = 2;
        v11 = *((_DWORD *)this + 3);
        v12 = *(int (__thiscall **)(_DWORD, int, LPBC, const GUID *, GUID *, void **))(*(_DWORD *)v11 + 12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
        v10 = v12(v12, v11, ppbc, &BHID_Stream, &_GUID_0000000c_0000_0000_c000_000000000046, v21);
        if ( v10 >= 0 )
          v10 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, _DWORD))(*(_DWORD *)v21[0] + 48))(
                  *(_DWORD *)(*(_DWORD *)v21[0] + 48),
                  v21[0],
                  pv,
                  0);
      }
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      if ( v10 >= 0 )
      {
        v15 = pv[0];
        *((LPVOID *)this + 8) = pv[6];
        *((LPVOID *)this + 9) = pv[7];
        *((LPVOID *)this + 10) = pv[4];
        *((LPVOID *)this + 11) = pv[5];
        *((LPVOID *)this + 12) = pv[8];
        *((LPVOID *)this + 13) = pv[9];
        CoTaskMemFree(v15);
      }
      v5 = (int *)((char *)this + 12);
    }
    IShellItem_GetUInt64(
      (_DWORD **)*v5,
      (struct IShellItem *)this + 6,
      (const struct _tagpropertykey *)HIDWORD(v14),
      v16);
    v22 = -1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  }
  else
  {
    v6 = v18[7];
    *((_DWORD *)this + 5) = v18[0];
    *((_DWORD *)this + 6) = v18[8];
    *((_DWORD *)this + 8) = v18[1];
    *((_DWORD *)this + 9) = v18[2];
    *((_DWORD *)this + 10) = v18[5];
    *((_DWORD *)this + 11) = v18[6];
    *((_DWORD *)this + 12) = v18[3];
    v7 = v18[4];
    *((_DWORD *)this + 7) = v6;
    *((_DWORD *)this + 13) = v7;
  }
  if ( a4 )
    IShellItem_GetZone(
      (int)a4,
      *v5,
      (struct IShellItem *)this + 14,
      (struct IInternetSecurityManager *)HIDWORD(v14),
      (unsigned int *)v16);
  return 0;
}
