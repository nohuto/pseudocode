/*
 * XREFs of ?Drop@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29850
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DragLeave@CCDBurn@@UAGJXZ @ 0x69A29700 (-DragLeave@CCDBurn@@UAGJXZ.c)
 */

int __stdcall CCDBurn::Drop(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // edi
  int v8; // esi
  bool v9; // zf
  unsigned int v10; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-2Ch]
  _BYTE v14[12]; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int *v15; // [esp+18h] [ebp-10h]
  struct IDataObject *v16; // [esp+1Ch] [ebp-Ch] BYREF
  int v17; // [esp+20h] [ebp-8h] BYREF

  LODWORD(v13) = 12;
  v16 = a2;
  v15 = a5;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v13);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = 0;
  v6[1] = 0;
  GetWindowFromSite(*((IUnknown **)this - 4), (HWND *)&v17);
  *((_DWORD *)this + 149) = v17;
  *v7 = (char *)this - 20;
  _InterlockedIncrement((volatile signed __int32 *)this + 11);
  v17 = 1;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v7 + 1);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    v7 + 1,
    (int)&_GUID_0000010e_0000_0000_c000_000000000046,
    &v16,
    &v17);
  v9 = *((_DWORD *)this + 146) == 2;
  v7[2] = v9;
  if ( v9 )
  {
    *((_DWORD *)this + 146) = 0;
    v10 = 0;
  }
  else
  {
    v10 = *((_DWORD *)this + 146);
  }
  *v15 = v10;
  if ( !SHCreateThread(CCDBurn::s_DropThread, v7, 0x28u, 0) )
  {
    CCDBurn::Release((CCDBurn *)*v7);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v7 + 1);
    operator delete(v7);
    v8 = -2147024882;
  }
  CCDBurn::DragLeave(this);
  return v8;
}
