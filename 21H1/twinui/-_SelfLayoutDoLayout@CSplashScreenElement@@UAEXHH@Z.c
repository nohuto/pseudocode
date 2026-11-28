/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UAEXHH@Z @ 0x103A6EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 */

void __userpurge CSplashScreenElement::_SelfLayoutDoLayout(
        CSplashScreenElement *this@<ecx>,
        int a2@<ebx>,
        int a3@<edi>,
        int a4@<esi>,
        int a5,
        int a6)
{
  char *v7; // ebx
  int v8; // eax
  struct DirectUI::Element *Root; // eax
  void *v10; // eax
  int v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  int v14; // edi
  int v15; // eax
  float v18[2]; // [esp+0h] [ebp-28h] BYREF
  void *v19; // [esp+8h] [ebp-20h]
  int v20; // [esp+Ch] [ebp-1Ch] BYREF
  DirectUI::Element *Descendent; // [esp+10h] [ebp-18h]
  float v22[3]; // [esp+14h] [ebp-14h] BYREF

  v20 = 100;
  v18[0] = (float)a5;
  v7 = (char *)this + 136;
  v8 = *((_DWORD *)this + 34);
  v18[1] = (float)a6;
  (*(void (__thiscall **)(char *, float *, int, int, int))(v8 + 8))((char *)this + 136, v18, a3, a4, a2);
  Root = DirectUI::Element::GetRoot(this);
  v10 = element_cast<DirectUI::HWNDElement>(Root);
  v19 = v10;
  if ( v10 )
  {
    v11 = (*(int (__thiscall **)(void *, int *))(*(_DWORD *)v10 + 180))(v19, &v20);
    GetScaleFactorForWindow(v11, LODWORD(v18[0]));
    (*(void (__thiscall **)(char *, int))(*(_DWORD *)v7 + 4))(v7, v20);
  }
  v12 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v12);
  if ( Descendent )
  {
    (*(void (__thiscall **)(char *))(*(_DWORD *)v7 + 16))(v7);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v22[0], (int)v22[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v22[2], (int)v22);
  }
  v13 = (DirectUI::Element *)*((_DWORD *)this + 33);
  Descendent = v13;
  if ( v13 )
  {
    if ( v19 )
    {
      v14 = *(_DWORD *)v13;
      v15 = (*(int (__thiscall **)(char *))(*(_DWORD *)v7 + 24))(v7);
      (*(void (__thiscall **)(_DWORD, DirectUI::Element *, int))(v14 + 32))(*(_DWORD *)(v14 + 32), Descendent, v15);
    }
  }
}
