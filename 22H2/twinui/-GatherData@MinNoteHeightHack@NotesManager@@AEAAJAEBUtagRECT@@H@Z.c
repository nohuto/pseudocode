/*
 * XREFs of ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802CAB6C
 * Callers:
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802C8E0C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802CBBCC (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802CBC80 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1802CC054 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::MinNoteHeightHack::GatherData(
        NotesManager::MinNoteHeightHack *this,
        const struct tagRECT *a2,
        LONG a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  LONG top; // ebx
  enum DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  if ( a2->top > 0 )
  {
    v14 = 0LL;
    if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(*(_QWORD *)(*(_QWORD *)this + 24LL), &v14)
      && a3 >= SHIDWORD(v14)
      && a3 < a2->top + HIDWORD(v14) )
    {
      v15 = 0LL;
      if ( !(unsigned int)anonymous_namespace_::GetMinimumSizeInEffectivePixels(
                            *(_QWORD *)(*(_QWORD *)this + 24LL),
                            &v15) )
      {
        v14 = 0LL;
        v6 = *(_QWORD *)(*(_QWORD *)this + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v14);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6697LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          return v8;
        }
        top = a2->top;
        ScaleFactorForRect = GetScaleFactorForRect(a2);
        HIDWORD(v15) -= (int)((double)top * (100.0 / (double)(int)ScaleFactorForRect));
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 6701LL;
          goto LABEL_10;
        }
        *((_BYTE *)this + 8) = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  return 0LL;
}
