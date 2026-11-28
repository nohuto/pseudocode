/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801ED6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800A5ECC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A6198 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801EDA48 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EDFF4 (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v8; // rdi
  int Size; // ebx
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  struct tagSIZE v13; // [rsp+60h] [rbp+8h] BYREF

  v8 = (CDCompWindowThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v11,
    (CDCompWindowThumbnail *)((char *)this - 24));
  Size = 0;
  if ( a2 != *((HWND *)this + 72) )
  {
    *((_QWORD *)this + 72) = a2;
    Size = CDCompWindowThumbnail::_GetSize(v8, a3, a4, &v13);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v8, &v13, a4);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)Size;
}
