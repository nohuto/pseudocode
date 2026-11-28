/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z @ 0x699610EE (-_InitCommandExec@CShellExecute@@AAEJPAUIExecuteCommand@@PAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?UShortAdd@@YGJGGPAG@Z @ 0x69A39088 (-UShortAdd@@YGJGGPAG@Z.c)
 */

int __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        unsigned __int16 *a2,
        int (__thiscall ***a3)(_DWORD, void *, GUID *, void **),
        void **a4)
{
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // esi
  int v6; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // esi
  int v8; // eax
  struct _ITEMIDLIST_RELATIVE *v9; // ebx
  char *v10; // esi
  int v11; // eax
  int v12; // edi
  struct _ITEMIDLIST_RELATIVE *v13; // eax
  struct _ITEMIDLIST_RELATIVE *v14; // edi
  void *v15; // eax
  size_t v17; // [esp-Ch] [ebp-50h]
  size_t v18; // [esp-4h] [ebp-48h]
  unsigned __int16 v19; // [esp+0h] [ebp-44h]
  unsigned int v20; // [esp+0h] [ebp-44h]
  struct _ITEMIDLIST_RELATIVE *v21; // [esp+0h] [ebp-44h]
  unsigned __int16 *v22; // [esp+4h] [ebp-40h]
  void **v23; // [esp+4h] [ebp-40h]
  const struct _HIDDENITEMID *v24; // [esp+4h] [ebp-40h]
  _WORD Src[2]; // [esp+14h] [ebp-30h] BYREF
  void *v26; // [esp+18h] [ebp-2Ch] BYREF
  unsigned __int16 v27; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v28; // [esp+20h] [ebp-24h] BYREF
  char *v29; // [esp+24h] [ebp-20h] BYREF
  void *v30; // [esp+28h] [ebp-1Ch] BYREF
  LPVOID v31; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+30h] [ebp-14h] BYREF
  int v33; // [esp+40h] [ebp-4h]

  v30 = 0;
  *a4 = 0;
  v33 = 0;
  v5 = **a3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  v6 = v5(v5, a3, &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v30);
  if ( v6 >= 0 )
  {
    v31 = 0;
    LOBYTE(v33) = 1;
    v7 = *(const struct _ITEMIDLIST_RELATIVE **)(*(_DWORD *)v30 + 20);
    v6 = ((int (__thiscall *)(const struct _ITEMIDLIST_RELATIVE *, void *, LPVOID *, unsigned int *))v7)(
           v7,
           v30,
           &v31,
           &v28);
    if ( v6 >= 0 )
    {
      pv[0] = 0;
      v8 = SHILClone(pv, a2, (int)v7);
      v9 = (struct _ITEMIDLIST_RELATIVE *)pv[0];
      v6 = v8;
      if ( v8 >= 0 )
      {
        ILRemoveHiddenID(-1091633118, (const ITEMIDLIST *)pv[0], v7);
        if ( v28 <= 0xFFFF )
        {
          v6 = UShortAdd((unsigned __int16)&v27, v19, v22);
          if ( v6 >= 0 )
          {
            LOBYTE(v33) = 3;
            v10 = 0;
            v29 = 0;
            v6 = ULongLongToULong(v27, (unsigned int *)&v26);
            if ( v6 >= 0 )
            {
              v11 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&v29, (unsigned int)v26), v20, v23);
              v10 = v29;
              v6 = v11;
              if ( v11 >= 0 )
              {
                Src[1] = 0;
                LODWORD(v18) = 8;
                v12 = v27;
                Src[0] = v27;
                v26 = (void *)-1091633118;
                memcpy_s(v29, v27, (int)v9, Src, v18);
                LODWORD(v17) = v28;
                memcpy_s(v10 + 8, v12 - 8, (int)v9, v31, v17);
                pv[0] = 0;
                v13 = ILAppendHiddenID(v21, v24);
                pv[0] = 0;
                v14 = v13;
                v26 = v13;
                CoTaskMemFree(0);
                v9 = v14;
                pv[0] = v14;
                if ( v14 )
                {
                  v6 = 0;
                  v9 = 0;
                  pv[0] = 0;
                  *a4 = v26;
                }
                else
                {
                  v6 = -2147024882;
                }
              }
            }
            LOBYTE(v33) = 4;
            CoTaskMemFree(v10);
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      LOBYTE(v33) = 5;
      CoTaskMemFree(v9);
    }
    LOBYTE(v33) = 6;
    v15 = v31;
    v31 = 0;
    CoTaskMemFree(v15);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
  return v6;
}
