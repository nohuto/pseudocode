/*
 * XREFs of ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803A7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationViewFilteredCollection::GetViews(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  RTL_SRWLOCK *v4; // rsi
  int v5; // ebx
  CEnumerableObjectCollection *v6; // rax
  CEnumerableObjectCollection *v7; // rdi
  __int64 *Ptr; // rdi
  __int64 *v9; // rbp
  __int64 v10; // rbx
  int v11; // eax
  struct IObjectArray *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IObjectArray *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = this + 23;
  AcquireSRWLockShared(this + 23);
  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v15 = 0LL;
  v5 = -2147024882;
  v6 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CEnumerableObjectCollection::CEnumerableObjectCollection(v6, 4, 0);
  else
    v7 = 0LL;
  if ( v7
    && (v5 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, __int64 *))v7)(
               v7,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (__int64 *)&v15),
        (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v7 + 16LL))(v7),
        v5 >= 0) )
  {
    Ptr = (__int64 *)this[10].Ptr;
    v9 = &Ptr[(__int64)this[11].Ptr];
    while ( Ptr != v9 )
    {
      v16 = *Ptr;
      v10 = v16;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v16);
      v11 = ((__int64 (__fastcall *)(struct IObjectArray *, __int64))v15->lpVtbl[1].QueryInterface)(v15, v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      ++Ptr;
    }
    v12 = v15;
    v15 = 0LL;
    *a2 = v12;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return (unsigned int)v5;
}
