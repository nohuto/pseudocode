/*
 * XREFs of ?GetStorageFromFragment@@YGJPAUIUnknown@@_NIPAUXP_STORAGE@@@Z @ 0x69C9D380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall GetStorageFromFragment(struct IUnknown *a1, bool a2, unsigned int a3, IUnknown **ppunk)
{
  int v4; // edi
  IUnknown *punk; // [esp+14h] [ebp-20h] BYREF
  IUnknown *v7; // [esp+18h] [ebp-1Ch] BYREF
  IUnknown *v8; // [esp+1Ch] [ebp-18h] BYREF
  void *v9[4]; // [esp+20h] [ebp-14h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  *ppunk = 0;
  ppunk[1] = 0;
  ppunk[2] = 0;
  if ( a3 )
    return -2147319765;
  v9[0] = 0;
  v10 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
         v9);
  if ( v4 >= 0 )
  {
    punk = 0;
    LOBYTE(v10) = 1;
    v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)v9[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 12),
           v9[0],
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &punk);
    if ( v4 >= 0 )
    {
      v7 = 0;
      LOBYTE(v10) = 2;
      v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)v9[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v9[0] + 12),
             v9[0],
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v7);
      if ( v4 >= 0 )
      {
        v8 = 0;
        LOBYTE(v10) = 3;
        v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IUnknown **))a1->QueryInterface)(
               a1->QueryInterface,
               a1,
               &_GUID_a78b1ef8_6c64_4b40_8e14_1bb317a3b95c,
               &v8);
        if ( v4 >= 0 )
        {
          IUnknown_Set(ppunk, punk);
          IUnknown_Set(ppunk + 1, v7);
          IUnknown_Set(ppunk + 2, v8);
        }
        LOBYTE(v10) = 4;
        if ( v8 )
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v8->Release)(v8->Release, v8);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v4;
}
