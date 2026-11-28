/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UAGJPBG@Z @ 0x69B353D0 (-Notify@CControlPanelNavModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35741 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AAEJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35883 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AAEJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@H@Z @ 0x69B3592F (-_FadeIn@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@HPAVCAnimationCallback@@@Z @ 0x69B35983 (-_FadeOut@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@HPAVCAnimationCallback@@@Z.c)
 */

int __usercall CControlPanelNavModuleInner::_ShowElementsForMode@<eax>(
        CControlPanelNavModuleInner *this@<ecx>,
        double a2@<st0>)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  int v10; // eax
  int v11; // ecx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // eax
  int v14; // eax
  int v15; // ecx
  DirectUI::Element *Parent; // eax
  _DWORD *Children; // eax
  _DWORD *v18; // ecx
  bool v19; // al
  int v20; // edi
  int v21; // esi
  int v22; // ebx
  _DWORD *v24; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v27; // eax
  _DWORD *v28; // edx
  int v29; // eax
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  void *v34; // ecx
  SIZE_T v35; // [esp-4h] [ebp-4Ch]
  _BYTE v36[12]; // [esp+10h] [ebp-38h] BYREF
  int v37; // [esp+1Ch] [ebp-2Ch]
  int v38; // [esp+20h] [ebp-28h]
  char v39; // [esp+27h] [ebp-21h]
  DirectUI::Value *v40; // [esp+28h] [ebp-20h] BYREF
  DirectUI::Element *v41; // [esp+2Ch] [ebp-1Ch]
  unsigned int v42[5]; // [esp+30h] [ebp-18h] BYREF
  int v43; // [esp+44h] [ebp-4h]

  v41 = this;
  v38 = 0;
  v42[0] = 0;
  DirectUI::Element::StartDefer(this, v42);
  v43 = 0;
  if ( !*((_DWORD *)this + 48) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *((_DWORD *)this + 48) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*((_DWORD *)this + 49) )
  {
    v6 = StrToID(L"CategoryList");
    *((_DWORD *)this + 49) = DirectUI::Element::FindDescendent(this, v6);
  }
  v7 = *((_DWORD *)this + 42);
  if ( v7 == 1 || *((_DWORD *)this + 43) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 49), 1);
    DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 49), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 49), -3);
  }
  if ( *((_DWORD *)this + 42) == 2
    || (v38 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 176)), v38 >= 0) )
  {
    if ( !*((_BYTE *)this + 179) )
      v38 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  }
  v8 = (DirectUI::Element *)*((_DWORD *)this + 47);
  if ( !v8 )
  {
    v9 = StrToID(L"NavPanel");
    v8 = DirectUI::Element::FindDescendent(this, v9);
    *((_DWORD *)this + 47) = v8;
    if ( !v8 )
      goto LABEL_43;
  }
  v10 = *((_DWORD *)this + 42);
  v11 = *((_DWORD *)this + 43);
  if ( v10 != v11 && (v11 != 1 || v10 != 2) && (v11 != 2 || v10 != 1) )
  {
    if ( *((_BYTE *)this + 181) || v10 == 1 )
    {
      if ( !*((_DWORD *)this + 54) )
      {
        v12 = StrToID(L"NavPanelContent");
        v13 = DirectUI::Element::FindDescendent(v8, v12);
        v8 = (DirectUI::Element *)*((_DWORD *)this + 47);
        *((_DWORD *)this + 54) = v13;
      }
      v39 = *((_BYTE *)this + 178);
      if ( v39 )
        v14 = (*((_BYTE *)this + 180) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v14 = 0;
      v37 = v14;
      DirectUI::Element::SetAnimation(v8, v14);
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 54), v37);
      DirectUI::Element::SetAnimation(this, v37);
      if ( v39 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          v15,
          (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_NavPane_TransitionAnimation,
          1);
      Parent = DirectUI::Element::GetParent(this);
      DirectUI::Element::GetParent(Parent);
      v40 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(&v40);
      if ( Children )
      {
        v18 = Children + 1;
        if ( (*Children & 0x10000000) != 0 )
          v18 = (_DWORD *)*v18;
        v19 = v39 && *((_DWORD *)this + 43) != 2;
        DirectUI::Element::SetAnimation((DirectUI::Element *)v18[1], v19 ? 0x10001000 : 0);
      }
      if ( v40 )
        DirectUI::Value::Release(v40);
    }
    v20 = DirectUI::RelPixToPixel(200, a2);
    v21 = DirectUI::RelPixToPixel(10, a2);
    DirectUI::Element::SetWidth(this, v20);
    DirectUI::Element::SetMinSize(this, v20, v21);
LABEL_43:
    v22 = v38;
    goto LABEL_44;
  }
  v24 = (_DWORD *)*((_DWORD *)this + 56);
  if ( !v24 )
  {
    LODWORD(v35) = 20;
    ProcessHeap = GetProcessHeap();
    v24 = HeapAlloc(ProcessHeap, 8u, v35);
    if ( !v24 )
      goto LABEL_61;
    *v24 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
    v24[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
    v24[2] = 0;
    *((_BYTE *)v24 + 12) = 0;
    v24[4] = 1;
    *((_DWORD *)this + 56) = v24;
  }
  if ( *((_DWORD *)this + 57) )
    goto LABEL_53;
  LODWORD(v35) = 20;
  v27 = GetProcessHeap();
  v28 = HeapAlloc(v27, 8u, v35);
  if ( !v28 )
  {
LABEL_61:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v36);
    _CxxThrowException(v34, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v28 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  v28[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  v28[2] = 0;
  *((_BYTE *)v28 + 12) = 0;
  v28[4] = 1;
  v24 = (_DWORD *)*((_DWORD *)this + 56);
  *((_DWORD *)this + 57) = v28;
LABEL_53:
  if ( v24 )
  {
    v29 = *((_DWORD *)this + 43);
    if ( v29 == 1 )
    {
      if ( *((_DWORD *)this + 42) == 2 )
      {
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 49),
          (int)v24,
          (struct CAnimationCallback *)v24);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 51), v30);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 52), v31);
      }
    }
    else if ( v29 == 2 && *((_DWORD *)this + 42) == 1 )
    {
      CControlPanelNavModuleInner::_FadeOut(
        this,
        *((struct DirectUI::Element **)this + 51),
        (int)v24,
        (struct CAnimationCallback *)v24);
      CControlPanelNavModuleInner::_FadeOut(
        this,
        *((struct DirectUI::Element **)this + 52),
        v32,
        *((struct CAnimationCallback **)this + 57));
      CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 49), v33);
    }
    goto LABEL_43;
  }
  v22 = -2147024882;
LABEL_44:
  v43 = 1;
  if ( v42[0] )
    DirectUI::Element::EndDefer(v41, v42[0]);
  return v22;
}
