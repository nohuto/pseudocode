/*
 * XREFs of ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@UAEPAXI@Z @ 0x100D8B70 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Micros.c)
 *     ??_GCEmptyThumbnail@@UAEPAXI@Z @ 0x100DF6A0 (--_GCEmptyThumbnail@@UAEPAXI@Z.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ??_ECDCompCustomPaintThumbnail@@UAEPAXI@Z @ 0x100E25A0 (--_ECDCompCustomPaintThumbnail@@UAEPAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UAEPAXI@Z @ 0x100E2690 (--_ECDCompWindowThumbnail@@UAEPAXI@Z.c)
 *     ??1CDCompDesktopThumbnail@@UAE@XZ @ 0x1022C123 (--1CDCompDesktopThumbnail@@UAE@XZ.c)
 *     ??1CDCompShellTabThumbnail@@UAE@XZ @ 0x1022C1A7 (--1CDCompShellTabThumbnail@@UAE@XZ.c)
 *     ??1CDCompVirtualDesktopThumbnail@@UAE@XZ @ 0x1022C252 (--1CDCompVirtualDesktopThumbnail@@UAE@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@WRL@Microsoft@@UAEPAXI@Z @ 0x1022C3F0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThu.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@UAEPAXI@Z @ 0x100D8B70 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Micros.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100DF610 (-RemoveVisual@CDCompThumbnailBase@@MAGJPAUIDCompThumbnailChild@@@Z.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@@Z @ 0x100E2010 (-RemoveVisual@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnailChild@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E20E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 *     ??_ECDCompCustomPaintThumbnail@@UAEPAXI@Z @ 0x100E25A0 (--_ECDCompCustomPaintThumbnail@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

void __thiscall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  CDCompAbstractThumbnail *v1; // esi
  int v2; // ecx
  struct IDCompThumbnailChild *v3; // ebx
  CDCompAbstractThumbnail *v4; // ecx
  void *(__stdcall *v5)(CDCompThumbnailBase *, struct IDCompThumbnailChild *); // edi
  int v6; // ebx
  void (__stdcall *v7)(CSwitchThumbnailDeviceManager *, bool); // edi
  int v8; // ecx
  int v9; // ecx
  HTHUMBNAIL *v10; // edi
  int v11; // ebx
  unsigned int v12; // esi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  CDCompAbstractThumbnail *v22; // edi
  int (__stdcall *v23)(_DWORD); // ebx
  CDCompAbstractThumbnail *(__thiscall *v24)(CDCompAbstractThumbnail *, char); // ebx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  Microsoft::WRL::Details *v64; // [esp+0h] [ebp-28h]
  volatile int *v65; // [esp+4h] [ebp-24h]
  int v66; // [esp+10h] [ebp-18h]

  v1 = this;
  v2 = *((_DWORD *)this + 2);
  v3 = (CDCompAbstractThumbnail *)((char *)this + 16);
  *(_DWORD *)this = &CDCompAbstractThumbnail::`vftable';
  *((_DWORD *)v1 + 3) = &CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 72))(*(_DWORD *)(*(_DWORD *)v2 + 72), v2);
  v4 = (CDCompAbstractThumbnail *)*((_DWORD *)v1 + 71);
  if ( v4 )
  {
    v5 = *(void *(__stdcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *))(*(_DWORD *)v4 + 16);
    if ( (char *)v5 == (char *)CDCompAbstractThumbnail::RemoveVisual )
    {
      CDCompAbstractThumbnail::RemoveVisual(v4, v3);
    }
    else if ( v5 == CDCompThumbnailBase::RemoveVisual )
    {
      CDCompThumbnailBase::RemoveVisual(v4, v3);
    }
    else
    {
      ((void (__thiscall *)(_DWORD, CDCompAbstractThumbnail *, struct IDCompThumbnailChild *))v5)(
        *(_DWORD *)(*(_DWORD *)v4 + 16),
        v4,
        v3);
    }
  }
  v6 = *((_DWORD *)v1 + 70);
  v66 = v6;
  if ( v6 )
  {
    v7 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, bool))(*(_DWORD *)v6 + 20);
    if ( v7 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
    {
      if ( !*(_DWORD *)(v6 + 76) )
      {
        v8 = *(_DWORD *)(v6 + 12);
        if ( v8 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v8 + 12))(
            *(_DWORD *)(*(_DWORD *)v8 + 12),
            *(_DWORD *)(v6 + 12));
          *(GUID *)(v6 + 92) = GUID_NULL;
          v9 = *(_DWORD *)(v6 + 60);
          v10 = *(HTHUMBNAIL **)(v6 + 56);
          v11 = 0;
          if ( (&v10[v9] >= v10 ? (unsigned int)(4 * v9 + 3) >> 2 : 0) != 0 )
          {
            v12 = &v10[v9] >= v10 ? (unsigned int)(4 * v9 + 3) >> 2 : 0;
            do
            {
              DwmUnregisterThumbnail(*v10);
              ++v11;
              ++v10;
            }
            while ( v11 != v12 );
            v1 = this;
          }
          if ( *(_DWORD *)(v66 + 56) )
          {
            CoTaskMemFree(*(LPVOID *)(v66 + 56));
            *(_DWORD *)(v66 + 56) = 0;
          }
          *(_DWORD *)(v66 + 60) = 0;
          *(_DWORD *)(v66 + 68) = 0;
        }
      }
    }
    else
    {
      ((void (__thiscall *)(void (__stdcall *)(CSwitchThumbnailDeviceManager *, bool), int, _DWORD))v7)(v7, v6, 0);
    }
  }
  v13 = *((_DWORD *)v1 + 80);
  if ( v13 )
  {
    *((_DWORD *)v1 + 80) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  v14 = *((_DWORD *)v1 + 79);
  if ( v14 )
  {
    *((_DWORD *)v1 + 79) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v15 = *((_DWORD *)v1 + 78);
  if ( v15 )
  {
    *((_DWORD *)v1 + 78) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  v16 = *((_DWORD *)v1 + 77);
  if ( v16 )
  {
    *((_DWORD *)v1 + 77) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  v17 = *((_DWORD *)v1 + 76);
  if ( v17 )
  {
    *((_DWORD *)v1 + 76) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  v18 = *((_DWORD *)v1 + 75);
  if ( v18 )
  {
    *((_DWORD *)v1 + 75) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
  v19 = *((_DWORD *)v1 + 74);
  if ( v19 )
  {
    *((_DWORD *)v1 + 74) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  v20 = *((_DWORD *)v1 + 73);
  if ( v20 )
  {
    *((_DWORD *)v1 + 73) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  v21 = *((_DWORD *)v1 + 72);
  if ( v21 )
  {
    *((_DWORD *)v1 + 72) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  v22 = (CDCompAbstractThumbnail *)*((_DWORD *)v1 + 71);
  if ( v22 )
  {
    *((_DWORD *)v1 + 71) = 0;
    v23 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v22 + 8);
    if ( v23 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v64, v65) )
      {
        v24 = *(CDCompAbstractThumbnail *(__thiscall **)(CDCompAbstractThumbnail *, char))(*(_DWORD *)v22 + 28);
        if ( v24 == CEmptyThumbnail::`scalar deleting destructor' )
        {
          *((_DWORD *)v22 + 93) = -1073741823;
          CDCompAbstractThumbnail::~CDCompAbstractThumbnail(v22);
          operator delete(v22);
        }
        else if ( (char *)v24 == (char *)CDCompCustomPaintThumbnail::`vector deleting destructor' )
        {
          CDCompCustomPaintThumbnail::`vector deleting destructor'(v22, 1);
        }
        else if ( v24 == Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::`vector deleting destructor' )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::`vector deleting destructor'(
            v22,
            1);
        }
        else
        {
          v24(v22, 1);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
            *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
            Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else if ( v23 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release(v22);
    }
    else
    {
      ((void (__thiscall *)(int (__stdcall *)(_DWORD), CDCompAbstractThumbnail *))v23)(v23, v22);
    }
  }
  v25 = *((_DWORD *)v1 + 70);
  if ( v25 )
  {
    *((_DWORD *)v1 + 70) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
  }
  v26 = *((_DWORD *)v1 + 69);
  if ( v26 )
  {
    *((_DWORD *)v1 + 69) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
  }
  v27 = *((_DWORD *)v1 + 67);
  if ( v27 )
  {
    *((_DWORD *)v1 + 67) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  }
  v28 = *((_DWORD *)v1 + 66);
  if ( v28 )
  {
    *((_DWORD *)v1 + 66) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
  }
  v29 = *((_DWORD *)v1 + 65);
  if ( v29 )
  {
    *((_DWORD *)v1 + 65) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
  }
  v30 = *((_DWORD *)v1 + 64);
  if ( v30 )
  {
    *((_DWORD *)v1 + 64) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
  }
  v31 = *((_DWORD *)v1 + 63);
  if ( v31 )
  {
    *((_DWORD *)v1 + 63) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v31 + 8))(*(_DWORD *)(*(_DWORD *)v31 + 8), v31);
  }
  v32 = *((_DWORD *)v1 + 62);
  if ( v32 )
  {
    *((_DWORD *)v1 + 62) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
  }
  v33 = *((_DWORD *)v1 + 61);
  if ( v33 )
  {
    *((_DWORD *)v1 + 61) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
  }
  v34 = *((_DWORD *)v1 + 60);
  if ( v34 )
  {
    *((_DWORD *)v1 + 60) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
  }
  v35 = *((_DWORD *)v1 + 59);
  if ( v35 )
  {
    *((_DWORD *)v1 + 59) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
  }
  v36 = *((_DWORD *)v1 + 58);
  if ( v36 )
  {
    *((_DWORD *)v1 + 58) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
  }
  v37 = *((_DWORD *)v1 + 47);
  if ( v37 )
  {
    *((_DWORD *)v1 + 47) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v37 + 8))(*(_DWORD *)(*(_DWORD *)v37 + 8), v37);
  }
  v38 = *((_DWORD *)v1 + 46);
  if ( v38 )
  {
    *((_DWORD *)v1 + 46) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
  }
  v39 = *((_DWORD *)v1 + 45);
  if ( v39 )
  {
    *((_DWORD *)v1 + 45) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v39 + 8))(*(_DWORD *)(*(_DWORD *)v39 + 8), v39);
  }
  v40 = *((_DWORD *)v1 + 44);
  if ( v40 )
  {
    *((_DWORD *)v1 + 44) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v40 + 8))(*(_DWORD *)(*(_DWORD *)v40 + 8), v40);
  }
  v41 = *((_DWORD *)v1 + 43);
  if ( v41 )
  {
    *((_DWORD *)v1 + 43) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v41 + 8))(*(_DWORD *)(*(_DWORD *)v41 + 8), v41);
  }
  v42 = *((_DWORD *)v1 + 42);
  if ( v42 )
  {
    *((_DWORD *)v1 + 42) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v42 + 8))(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
  }
  v43 = *((_DWORD *)v1 + 41);
  if ( v43 )
  {
    *((_DWORD *)v1 + 41) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v43 + 8))(*(_DWORD *)(*(_DWORD *)v43 + 8), v43);
  }
  v44 = *((_DWORD *)v1 + 40);
  if ( v44 )
  {
    *((_DWORD *)v1 + 40) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v44 + 8))(*(_DWORD *)(*(_DWORD *)v44 + 8), v44);
  }
  v45 = *((_DWORD *)v1 + 39);
  if ( v45 )
  {
    *((_DWORD *)v1 + 39) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v45 + 8))(*(_DWORD *)(*(_DWORD *)v45 + 8), v45);
  }
  v46 = *((_DWORD *)v1 + 38);
  if ( v46 )
  {
    *((_DWORD *)v1 + 38) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 8))(*(_DWORD *)(*(_DWORD *)v46 + 8), v46);
  }
  v47 = *((_DWORD *)v1 + 26);
  if ( v47 )
  {
    *((_DWORD *)v1 + 26) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v47 + 8))(*(_DWORD *)(*(_DWORD *)v47 + 8), v47);
  }
  v48 = *((_DWORD *)v1 + 25);
  if ( v48 )
  {
    *((_DWORD *)v1 + 25) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v48 + 8))(*(_DWORD *)(*(_DWORD *)v48 + 8), v48);
  }
  v49 = *((_DWORD *)v1 + 24);
  if ( v49 )
  {
    *((_DWORD *)v1 + 24) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v49 + 8))(*(_DWORD *)(*(_DWORD *)v49 + 8), v49);
  }
  v50 = *((_DWORD *)v1 + 23);
  if ( v50 )
  {
    *((_DWORD *)v1 + 23) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v50 + 8))(*(_DWORD *)(*(_DWORD *)v50 + 8), v50);
  }
  v51 = *((_DWORD *)v1 + 22);
  if ( v51 )
  {
    *((_DWORD *)v1 + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v51 + 8))(*(_DWORD *)(*(_DWORD *)v51 + 8), v51);
  }
  v52 = *((_DWORD *)v1 + 21);
  if ( v52 )
  {
    *((_DWORD *)v1 + 21) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v52 + 8))(*(_DWORD *)(*(_DWORD *)v52 + 8), v52);
  }
  v53 = *((_DWORD *)v1 + 20);
  if ( v53 )
  {
    *((_DWORD *)v1 + 20) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v53 + 8))(*(_DWORD *)(*(_DWORD *)v53 + 8), v53);
  }
  v54 = *((_DWORD *)v1 + 19);
  if ( v54 )
  {
    *((_DWORD *)v1 + 19) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v54 + 8))(*(_DWORD *)(*(_DWORD *)v54 + 8), v54);
  }
  v55 = *((_DWORD *)v1 + 18);
  if ( v55 )
  {
    *((_DWORD *)v1 + 18) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v55 + 8))(*(_DWORD *)(*(_DWORD *)v55 + 8), v55);
  }
  v56 = *((_DWORD *)v1 + 17);
  if ( v56 )
  {
    *((_DWORD *)v1 + 17) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v56 + 8))(*(_DWORD *)(*(_DWORD *)v56 + 8), v56);
  }
  v57 = *((_DWORD *)v1 + 16);
  if ( v57 )
  {
    *((_DWORD *)v1 + 16) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v57 + 8))(*(_DWORD *)(*(_DWORD *)v57 + 8), v57);
  }
  v58 = *((_DWORD *)v1 + 15);
  if ( v58 )
  {
    *((_DWORD *)v1 + 15) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v58 + 8))(*(_DWORD *)(*(_DWORD *)v58 + 8), v58);
  }
  v59 = *((_DWORD *)v1 + 14);
  if ( v59 )
  {
    *((_DWORD *)v1 + 14) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v59 + 8))(*(_DWORD *)(*(_DWORD *)v59 + 8), v59);
  }
  v60 = *((_DWORD *)v1 + 13);
  if ( v60 )
  {
    *((_DWORD *)v1 + 13) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v60 + 8))(*(_DWORD *)(*(_DWORD *)v60 + 8), v60);
  }
  v61 = *((_DWORD *)v1 + 12);
  if ( v61 )
  {
    *((_DWORD *)v1 + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v61 + 8))(*(_DWORD *)(*(_DWORD *)v61 + 8), v61);
  }
  v62 = *((_DWORD *)v1 + 11);
  if ( v62 )
  {
    *((_DWORD *)v1 + 11) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v62 + 8))(*(_DWORD *)(*(_DWORD *)v62 + 8), v62);
  }
  v63 = *((_DWORD *)v1 + 2);
  if ( v63 )
  {
    *((_DWORD *)v1 + 2) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v63 + 8))(*(_DWORD *)(*(_DWORD *)v63 + 8), v63);
  }
}
