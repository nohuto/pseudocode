/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x10221B87
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YGJW4IDLHID@@PAUIShellItem@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10221D0D (-HiddenProperties_CreateItemWithPropStore@@YGJW4IDLHID@@PAUIShellItem@@PAUIUnknown@@ABU_GUID@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8 (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x10221E68 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?UShortAdd@@YGJGGPAG@Z @ 0x1022266B (-UShortAdd@@YGJGGPAG@Z.c)
 *     _ILRemoveHiddenID@8 @ 0x10222E9E (_ILRemoveHiddenID@8.c)
 */

int __fastcall HiddenProperties_CreateIDListWithPropStore(int a1, const ITEMIDLIST *a2, _DWORD **a3, void **a4)
{
  int v5; // ebx
  int v6; // eax
  void *v7; // esi
  char *v8; // edi
  int v9; // eax
  int v10; // ebx
  struct _ITEMIDLIST_RELATIVE *v11; // ebx
  void *v12; // eax
  rsize_t v14; // [esp-1Ch] [ebp-44h]
  void *v15; // [esp-10h] [ebp-38h]
  rsize_t v16; // [esp-10h] [ebp-38h]
  rsize_t v17; // [esp-Ch] [ebp-34h]
  unsigned __int16 v18; // [esp+0h] [ebp-28h]
  unsigned int *v19; // [esp+0h] [ebp-28h]
  unsigned int v20; // [esp+0h] [ebp-28h]
  rsize_t v21; // [esp+0h] [ebp-28h]
  struct _ITEMIDLIST_RELATIVE *v22; // [esp+0h] [ebp-28h]
  unsigned __int16 *v23; // [esp+4h] [ebp-24h]
  void **v24; // [esp+4h] [ebp-24h]
  const struct _HIDDENITEMID *v25; // [esp+4h] [ebp-24h]
  void *v26; // [esp+Ch] [ebp-1Ch] BYREF
  void *Source; // [esp+10h] [ebp-18h] BYREF
  _WORD v28[2]; // [esp+14h] [ebp-14h] BYREF
  void *Destination; // [esp+18h] [ebp-10h] BYREF
  int v30; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID v31; // [esp+20h] [ebp-8h] BYREF
  LPVOID pv; // [esp+24h] [ebp-4h] BYREF

  v30 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
         **a3,
         a3,
         &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
         &v30);
  if ( v5 >= 0 )
  {
    v31 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, void **))(*(_DWORD *)v30 + 20))(
           *(_DWORD *)(*(_DWORD *)v30 + 20),
           v30,
           &v31,
           &Source);
    if ( v5 >= 0 )
    {
      pv = 0;
      v6 = SHILClone(a2, (LPITEMIDLIST *)&pv);
      v7 = pv;
      v5 = v6;
      if ( v6 >= 0 )
      {
        ILRemoveHiddenID(pv);
        if ( (unsigned int)Source <= 0xFFFF )
        {
          v5 = UShortAdd((unsigned __int16)&pv, v18, v23);
          if ( v5 >= 0 )
          {
            v8 = 0;
            Destination = 0;
            v5 = ULongLongToULong((int *)&v26, (unsigned __int16)pv, v19);
            if ( v5 >= 0 )
            {
              v9 = CTCoAllocPolicy::Alloc(1, v26, &Destination, v20, v24);
              v8 = (char *)Destination;
              v5 = v9;
              if ( v9 >= 0 )
              {
                v28[1] = 0;
                HIDWORD(v17) = v28;
                v10 = (unsigned __int16)pv;
                LODWORD(v17) = (unsigned __int16)pv;
                v15 = Destination;
                v28[0] = (_WORD)pv;
                Destination = (void *)-1091633115;
                _memcpy_s(v15, v17, (const void *const)8, v21);
                HIDWORD(v14) = v31;
                LODWORD(v14) = v10 - 8;
                _memcpy_s(v8 + 8, v14, Source, v16);
                v11 = ILAppendHiddenID(v22, v25);
                v26 = v11;
                CoTaskMemFree(0);
                v7 = v11;
                if ( v11 )
                {
                  v5 = 0;
                  v7 = 0;
                  *a4 = v26;
                }
                else
                {
                  v5 = -2147024882;
                }
              }
            }
            CoTaskMemFree(v8);
          }
        }
        else
        {
          v5 = -2147024362;
        }
      }
      CoTaskMemFree(v7);
    }
    v12 = v31;
    v31 = 0;
    CoTaskMemFree(v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  return v5;
}
