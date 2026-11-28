/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801DCD74
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DCFA0 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801C44D4 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801DD1B4 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801DD364 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801DDDE0 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        const ITEMIDLIST *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        ITEMIDLIST **a4)
{
  int v7; // esi
  int v8; // eax
  ITEMIDLIST *v9; // rbx
  __int64 v10; // rax
  rsize_t v11; // r15
  char *v12; // rdi
  int v13; // eax
  ITEMIDLIST *v14; // r14
  void *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  _WORD Source[2]; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+2Ch] [rbp-14h]
  void *Destination[2]; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+80h] [rbp+40h] BYREF
  rsize_t SourceSize; // [rsp+90h] [rbp+50h] BYREF
  void *pv; // [rsp+98h] [rbp+58h] BYREF

  v21 = a1;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v17);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v17 + 40LL))(v17, &pv, &SourceSize);
    if ( v7 >= 0 )
    {
      Destination[0] = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)Destination);
      v9 = (ITEMIDLIST *)Destination[0];
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn(Destination[0], 3203334181LL);
        if ( v10 )
          *(_DWORD *)(v10 + 4) = -1091633152;
        if ( (unsigned int)SourceSize <= 0xFFFF )
        {
          v7 = UShortAdd(8u, SourceSize, (unsigned __int16 *)&v21);
          if ( v7 >= 0 )
          {
            v11 = (unsigned __int16)v21;
            Destination[0] = 0LL;
            v12 = 0LL;
            if ( is_mul_ok((unsigned __int16)v21, 1uLL) )
            {
              v13 = CTCoAllocPolicy::Alloc((void *)1, 1, (unsigned __int16)v21, Destination);
              v12 = (char *)Destination[0];
              v7 = v13;
              if ( v13 >= 0 )
              {
                Source[0] = v11;
                Source[1] = 0;
                v19 = -1091633115;
                memcpy_s(Destination[0], v11, Source, 8uLL);
                memcpy_s(v12 + 8, v11 - 8, pv, (unsigned int)SourceSize);
                Destination[0] = v9;
                v14 = v9;
                if ( v9 && v9->mkid.cb )
                {
                  ILCloneWithHiddenID(
                    (const struct _ITEMIDLIST_RELATIVE *)v9,
                    (const struct _HIDDENITEMID *)v12,
                    (struct _ITEMIDLIST_RELATIVE **)Destination);
                  ILFree(v9);
                  v14 = (ITEMIDLIST *)Destination[0];
                }
                CoTaskMemFree(0LL);
                v9 = v14;
                if ( v14 )
                {
                  v7 = 0;
                  *a4 = v14;
                  v9 = 0LL;
                }
                else
                {
                  v7 = -2147024882;
                }
              }
            }
            else
            {
              v7 = -2147024362;
            }
            CoTaskMemFree(v12);
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CoTaskMemFree(v9);
    }
    v15 = pv;
    pv = 0LL;
    CoTaskMemFree(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v7;
}
