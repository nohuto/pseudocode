/*
 * XREFs of ?SetPrintTask@CDevicesFlow@@UEAAJPEAUIUnknown@@@Z @ 0x180380490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::SetPrintTask(CDevicesFlow *this, struct IUnknown *a2)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
           a2,
           &GUID_27048c11_da95_4883_be94_382d87315c9e,
           &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      if ( v4 >= 0 )
      {
        v5 = *((_QWORD *)this + 9);
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
        v6 = *((_QWORD *)this + 9);
        v7 = v9;
        if ( v6 != v9 )
        {
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            v6 = *((_QWORD *)this + 9);
          }
          v10 = v6;
          *((_QWORD *)this + 9) = v7;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
