/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698B9170
 * Callers:
 *     ?TranslateAcceleratorGlobal@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B9130 (-TranslateAcceleratorGlobal@CExplorerBrowser@@UAGJPAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  int v2; // esi
  WCHAR *wParam_low; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // [esp-14h] [ebp-30h]
  struct DirectUI::Element *v7; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+10h] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-8h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 13) )
  {
    if ( a2->message == 262 )
    {
      wParam_low = (WCHAR *)LOWORD(a2->wParam);
      if ( (unsigned int)wParam_low > 0x20 )
      {
        v5 = (unsigned __int16)CharUpperW(wParam_low);
        v7 = 0;
        v9 = 0;
        v6 = (struct DirectUI::Element *)*((_DWORD *)this + 13);
        v8 = 0;
        DirectUI::HWNDElement::FindShortcut(v5, v6, &v7, &v9, &v8, 1);
        if ( v7 )
        {
          (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v7 + 84))(v7);
          if ( !v9 )
            (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v7 + 148))(v7);
          return 0;
        }
      }
    }
  }
  return v2;
}
