/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE?AV12@XZ @ 0x69950F29 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE-AV12@XZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$default_delete@$$BY0A@UWorkAreaWithDPI@@@wistd@@@wistd@@I@Z @ 0x69953BF7 (--$make_unique_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG-AV-$unique_ptr@$$BY0A@UWorkAreaWithDPI@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x6999A3EF (--1-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?WasTaskbarAdjusted@@YG_NPBUtagRECT@@0@Z @ 0x69D0C3DB (-WasTaskbarAdjusted@@YG_NPBUtagRECT@@0@Z.c)
 */

int __userpurge IconLayoutEngine::UpdateWorkAreaGrid@<eax>(
        IconLayoutEngine *this@<ecx>,
        _DWORD *a2@<ebx>,
        int a3@<ebp>,
        const struct WorkAreaWithDPI *a4,
        unsigned int a5,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a6,
        bool *a7)
{
  IconLayoutEngine *v7; // esi
  unsigned int v8; // edi
  _DWORD **v9; // ecx
  unsigned int v10; // eax
  const RECT *v11; // ecx
  const RECT *v12; // esi
  unsigned int v13; // edi
  int v14; // edx
  const RECT *v15; // edx
  BOOL v16; // eax
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // eax
  int *unique; // eax
  int v21; // ecx
  const RECT *v22; // eax
  HANDLE ProcessHeap; // eax
  void *v24; // eax
  HANDLE v25; // eax
  int updated; // esi
  IconLayoutEngine *v27; // eax
  int v28; // ecx
  int v29; // edx
  size_t v31; // [esp-Ch] [ebp-128h]
  RECT *v32; // [esp-Ch] [ebp-128h]
  void *v33; // [esp-Ch] [ebp-128h]
  struct tagRECT *v34; // [esp-4h] [ebp-120h]
  int v35; // [esp+0h] [ebp-11Ch]

  v7 = this;
  *(_DWORD *)(a3 - 236) = this;
  v8 = a2[3];
  v9 = (_DWORD **)a2[4];
  *(_DWORD *)(a3 - 244) = a2[2];
  *(_DWORD *)(a3 - 232) = v8;
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    v9,
    (struct wil::details::IFailureCallback *)(a3 - 216));
  *(_DWORD *)(a3 - 4) = 0;
  v10 = *((_DWORD *)v7 + 1);
  v11 = *(const RECT **)v7;
  *(_DWORD *)(a3 - 248) = v10;
  if ( v10 )
  {
    if ( v8 == v10 )
    {
      *(_DWORD *)(a3 - 228) = 0;
      *(_DWORD *)(a3 - 220) = 1;
      v12 = v11 + 1;
      v13 = *(_DWORD *)(a3 - 248);
      v14 = *(_DWORD *)(a3 - 244);
      *(_DWORD *)(a3 - 224) = v14;
      *(_DWORD *)(a3 - 240) = v14 - (_DWORD)v11;
      do
      {
        if ( WasTaskbarAdjusted((const struct tagRECT *)HIDWORD(v31), v34) )
          *(_DWORD *)(a3 - 220) = 9;
        v16 = EqualRect(v12 - 1, v15);
        v17 = *(_DWORD *)(a3 - 224);
        if ( v16 || WasTaskbarAdjusted((const struct tagRECT *)HIDWORD(v31), v34) )
        {
          v18 = *(_DWORD *)(a3 - 240);
          if ( *(LONG *)((char *)&v12->left + v18) <= v12->left )
          {
            if ( *(LONG *)((char *)&v12->left + v18) < v12->left )
              *(_DWORD *)(a3 - 220) = 6;
          }
          else
          {
            *(_DWORD *)(a3 - 220) = 5;
          }
        }
        else
        {
          if ( v12->left != *(LONG *)((char *)&v12->left + *(_DWORD *)(a3 - 240)) )
            break;
          *(_DWORD *)(a3 - 220) = 2;
        }
        v19 = *(_DWORD *)(a3 - 228) + 1;
        *(_DWORD *)(a3 - 224) = v17 + 24;
        v12 = (const RECT *)((char *)v12 + 24);
        *(_DWORD *)(a3 - 228) = v19;
      }
      while ( v19 < v13 );
      v7 = *(IconLayoutEngine **)(a3 - 236);
    }
    else
    {
      *(_DWORD *)(a3 - 220) = 4 - (v10 < v8);
    }
    v8 = *(_DWORD *)(a3 - 232);
  }
  else
  {
    *(_DWORD *)(a3 - 220) = 10;
  }
  unique = (int *)wil::make_unique_nothrow<WorkAreaWithDPI [0]>(a3 - 228, v8);
  v21 = *unique;
  *unique = 0;
  v22 = *(const RECT **)v7;
  *(_DWORD *)v7 = v21;
  if ( v22 )
  {
    v32 = (RECT *)v22;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v32);
  }
  v24 = *(void **)(a3 - 228);
  *(_DWORD *)(a3 - 228) = 0;
  if ( v24 )
  {
    v33 = v24;
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v33);
  }
  if ( *(_DWORD *)v7 )
  {
    *((_DWORD *)v7 + 1) = v8;
    if ( v8 )
    {
      v27 = *(IconLayoutEngine **)(a3 - 236);
      v28 = 0;
      v29 = *(_DWORD *)(a3 - 232);
      *(_DWORD *)(a3 - 224) = 0;
      do
      {
        qmemcpy((void *)(a3 - 272), (const void *)(v28 + *(_DWORD *)(a3 - 244)), 0x18u);
        qmemcpy((void *)(*(_DWORD *)(a3 - 224) + *(_DWORD *)v27), (const void *)(a3 - 272), 0x18u);
        v28 = *(_DWORD *)(a3 - 224) + 24;
        *(_DWORD *)(a3 - 224) = v28;
        --v29;
      }
      while ( v29 );
      v7 = v27;
      v8 = *((_DWORD *)v27 + 1);
    }
    LODWORD(v31) = lambda_ffec012c29571f86af6b706a102970c3_::_lambda_invoker_cdecl_;
    _qsort(*(void **)v7, v8 | 0x1800000000LL, v31, (_CoreCrtNonSecureSearchSortCompareFunction)v34);
    updated = (int)IconLayoutEngine::UpdateIconGridSize(
                     (const struct WorkAreaWithDPI **)v7,
                     (int)a2,
                     a3,
                     a3 - 216,
                     1,
                     *(_DWORD *)(a3 - 220),
                     v31);
    if ( updated >= 0 )
    {
      updated = 0;
      goto LABEL_33;
    }
  }
  else
  {
    updated = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (void *)updated,
    HIDWORD(v31),
    (const char *)v34,
    v35);
LABEL_33:
  *(_DWORD *)(a3 - 216) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(a3 - 216);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(a3 - 216);
  return updated;
}
