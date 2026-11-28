/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A1D960
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CInstClassFactory::CreateInstance(
        CInstClassFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  LSTATUS v4; // eax
  int v5; // edi
  bool v6; // sf
  IStream *v7; // eax
  IStream *v8; // ebx
  HKEY v10; // [esp+0h] [ebp-A8h]
  HKEY *StackCookie; // [esp+24h] [ebp-84h]
  void *v12; // [esp+30h] [ebp-78h] BYREF
  void *v13; // [esp+34h] [ebp-74h] BYREF
  void *v14; // [esp+38h] [ebp-70h] BYREF
  DWORD pcbData; // [esp+3Ch] [ebp-6Ch] BYREF
  CLSID pclsid; // [esp+40h] [ebp-68h] BYREF
  WCHAR pvData[42]; // [esp+50h] [ebp-58h] BYREF

  *a4 = 0;
  v10 = (HKEY)*((_DWORD *)this + 4);
  pcbData = 80;
  StackCookie = (HKEY *)((char *)this + 16);
  v4 = SHGetValueW(v10, 0, L"CLSID", 0, pvData, &pcbData);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    pvData[38] = 0;
    v5 = SHCLSIDFromString(pvData, &pclsid);
    if ( v5 >= 0 )
    {
      v5 = _SHCoCreateInstance(&pclsid, 0, 1u, 1, 1u, a3, &v12);
      if ( v5 >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
               **(_DWORD **)v12,
               v12,
               &_GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v13) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 12))(*(_DWORD *)(*(_DWORD *)v13 + 12), v13);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        v5 = SHCreatePropertyBagOnRegKey(
               *StackCookie,
               L"InitPropertyBag",
               0,
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (char *)this + 36);
        if ( v5 >= 0 )
        {
          v5 = SHLoadFromPropertyBag(v12, this != 0 ? (char *)this + 4 : 0);
          if ( v5 >= 0 )
            goto LABEL_16;
        }
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12)(
               **(_DWORD **)v12,
               v12,
               &_GUID_00000109_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v7 = SHOpenRegStream2W(*StackCookie, L"InitStream", 0, 0);
          v8 = v7;
          if ( v7 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)v14 + 20))(
                   *(_DWORD *)(*(_DWORD *)v14 + 20),
                   v14,
                   v7);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v8->Release)(v8->Release, v8);
          }
          else
          {
            v5 = -2147467259;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
        if ( v5 >= 0 )
LABEL_16:
          v5 = (**(int (__thiscall ***)(_DWORD, void *, struct _GUID *, void **))v12)(**(_DWORD **)v12, v12, a3, a4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
  }
  return v5;
}
