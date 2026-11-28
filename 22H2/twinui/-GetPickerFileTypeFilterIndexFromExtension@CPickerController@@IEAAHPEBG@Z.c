/*
 * XREFs of ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x18031DC98
 * Callers:
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180339C90 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x180322E80 (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetPickerFileTypeFilterIndexFromExtension(
        CPickerController *this,
        const unsigned __int16 *a2)
{
  int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v4 = -1;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 51) + 56LL))(*((_QWORD *)this + 51), &v11) >= 0 )
  {
    do
    {
      if ( v4 >= 0 || v5 >= v11 )
        break;
      v13 = 0LL;
      v6 = *((_QWORD *)this + 51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v13);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        v8 = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
        if ( v7 >= 0 && (unsigned __int8)CPickerController::_IsExtensionInExtensionVector(v9, v12, a2) )
          v4 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v4;
}
