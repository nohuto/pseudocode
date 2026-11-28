/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800FF830
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180049F90 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800C88F0 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800FF7B0 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1804387FC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  UINT message; // ecx
  __int64 v6; // rcx
  _DWORD *Children; // rax
  _DWORD *v8; // r15
  int v9; // ecx
  unsigned int v10; // r13d
  _DWORD *v11; // r12
  struct IUnknown *v12; // r12
  __int64 i; // rax
  __int64 v14; // r14
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  HWND hwnd; // rbx
  HWND v18; // rax
  int v19; // ebx
  HWND Focus; // rax
  __int64 v22; // rcx
  HWND Parent; // rax
  struct DirectUI::Element *v24; // rcx
  HWND v25; // rax
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rdx
  struct DirectUI::Element *v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h] BYREF
  struct tagMSG *v31; // [rsp+40h] [rbp-20h]
  int v32; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Value *v33; // [rsp+50h] [rbp-10h] BYREF

  v4 = 1;
  if ( !*((_DWORD *)this + 72) )
  {
    v22 = *((_QWORD *)this + 14);
    if ( v22 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
    return v4;
  }
  message = a2->message;
  if ( message - 256 <= 9 )
  {
    if ( message == 256 && (a2->wParam == 9 || a2->wParam == 117) && GetKeyState(17) >= 0 )
    {
      GetKeyState(16);
      Parent = GetParent(a2->hwnd);
      SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
      v24 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      LODWORD(v30) = 1;
      v31 = a2;
      DUI_WalkIUnknownElements(v24, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)&v30);
      v4 = v30;
      if ( (_DWORD)v30 && (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((struct IUnknown **)this - 2);
        return 0;
      }
    }
    else
    {
      v6 = *((_QWORD *)this + 13);
      LODWORD(v30) = 1;
      v31 = a2;
      if ( v6 )
      {
        Children = (_DWORD *)DirectUI::Element::GetChildren(v6, &v33);
        v8 = Children;
        if ( Children )
        {
          v9 = *Children;
          v10 = 0;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v9 & 0x10000000) != 0 )
                v11 = (_DWORD *)*((_QWORD *)v8 + 1);
              else
                v11 = v8 + 2;
              v12 = *(struct IUnknown **)&v11[2 * v10];
              for ( i = ((__int64 (__fastcall *)(struct IUnknown *))v12->lpVtbl[11].Release)(v12);
                    ;
                    i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14) )
              {
                v14 = i;
                if ( !i )
                  break;
                v15 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                              + 64LL))(CElementWithIUnknown::Class);
                v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
                if ( CompareStringOrdinal(v16, -1, v15, -1, 0) == 2 )
                {
                  if ( v12 != (struct IUnknown *)-200LL )
                    DUI_TranslateAcceleratorIO(v12 + 25, (__int64)&v30);
                  break;
                }
              }
              DUI_WalkIUnknownElements(
                (struct DirectUI::Element *)v12,
                (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO,
                (__int64)&v30);
              v9 = *v8;
              ++v10;
            }
            while ( v10 < (*v8 & 0xFFFFFFFu) );
          }
          DirectUI::Value::Release(v33);
        }
      }
      v4 = v30;
    }
    if ( v4 == 1 )
    {
      hwnd = a2->hwnd;
      v18 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
      if ( !IsChild(v18, hwnd) || (v19 = 1, IsChild(*((HWND *)this + 15), a2->hwnd)) )
        v19 = 0;
      if ( a2->message == 256 && (a2->wParam == 9 || a2->wParam == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        v25 = GetParent(a2->hwnd);
        SendMessageW(v25, 0x127u, 0x10002uLL, 0LL);
      }
      else if ( v19 )
      {
        Focus = GetFocus();
        if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
        {
LABEL_22:
          v4 = 1;
          if ( *((_QWORD *)this + 13) )
          {
            if ( a2->message == 262 && LOWORD(a2->wParam) > 0x20u )
            {
              v27 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
              v28 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
              v29 = 0LL;
              v32 = 0;
              LODWORD(v33) = 0;
              DirectUI::HWNDElement::FindShortcut(v27, v28, &v29, &v32, (int *)&v33, 1);
              if ( v29 )
              {
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v29 + 168LL))(v29);
                if ( !v32 )
                  (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v29 + 296LL))(v29);
                return 0;
              }
            }
          }
          return v4;
        }
      }
      v26 = *((_QWORD *)this + 14);
      if ( v26 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v26 + 40LL))(v26, a2);
        if ( v4 != 1 )
          return v4;
      }
      goto LABEL_22;
    }
  }
  return v4;
}
