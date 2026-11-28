/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800A5BEC (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A5EB8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A5F24 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A9ED0 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800AA80C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801EC964 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v6; // r12
  __int64 v7; // rdi
  int Storyboard; // esi
  __int64 v9; // rbx
  unsigned int v10; // r14d
  __int64 *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rdx
  int v15; // eax
  signed __int64 v16; // r15
  __int64 v17[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-31h] BYREF
  float v20[4]; // [rsp+68h] [rbp-21h] BYREF
  double v21[4]; // [rsp+78h] [rbp-11h] BYREF

  v17[1] = -2LL;
  *(_QWORD *)&v21[0] = a4;
  LODWORD(v17[0]) = a3;
  v6 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v7 = 0LL;
  Storyboard = 0;
  v9 = *(_QWORD *)(a1 + 160);
  if ( !a2 )
  {
    if ( !v9 )
      goto LABEL_11;
    v15 = CDCompAbstractThumbnail::_RemoveClip(v6);
    goto LABEL_18;
  }
  if ( !v9 )
    Storyboard = CDCompAbstractThumbnail::_InitializeClip(v6);
  v10 = v9 != 0 ? LODWORD(v17[0]) : 0;
  if ( Storyboard >= 0 )
  {
    if ( v10 != 5 )
    {
      Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                     *(_QWORD *)(a1 + 112),
                     v20,
                     4LL);
      if ( Storyboard >= 0 )
      {
        v17[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
        Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v6, v17, v10, *(_QWORD *)&v21[0]);
        if ( Storyboard >= 0 )
        {
          v21[0] = (float)((float)*a2 - v20[0]);
          v21[1] = (float)((float)a2[1] - v20[1]);
          v21[2] = (float)((float)a2[2] - v20[2]);
          v21[3] = (float)((float)a2[3] - v20[3]);
          v11 = (__int64 *)v17[0];
          Storyboard = CDCompAbstractThumbnail::_AddTransition(v6, v10, 0LL, v17[0], *(_QWORD *)(a1 + 504), v21, 4);
          if ( Storyboard >= 0 )
          {
            v12 = *v11;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
            Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v12 + 96))(v11, v13, 0LL);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      }
      goto LABEL_11;
    }
    Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                   *(_QWORD *)(a1 + 504),
                   v20,
                   4LL);
    if ( Storyboard < 0 )
      goto LABEL_11;
    v16 = (char *)a2 - (char *)v20;
    do
    {
      *(float *)((char *)v21 + v7 * 4) = (float)(*(_DWORD *)((char *)&v20[v7] + v16) - LODWORD(v20[v7]));
      ++v7;
    }
    while ( v7 < 4 );
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
            *(_QWORD *)(a1 + 112),
            *(_QWORD *)(a1 + 504),
            v21,
            4LL);
LABEL_18:
    Storyboard = v15;
  }
LABEL_11:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)Storyboard;
}
