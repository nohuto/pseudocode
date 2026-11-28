/*
 * XREFs of _lambda_a2fcfd81aca329406b123abe8fd76f4f_::operator() @ 0x698EFD1B
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f__&_::Run @ 0x698EFD10 (wil--details--functor_wrapper_void__lambda_a2fcfd81aca329406b123abe8fd76f4f__-_--Run.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69BF181C (-close_reset@-$resource_policy@PAXP6GJPAX@Z$1-CloseThemeData@@YGJ0@ZU-$integral_constant@I$0A@@w.c)
 */

void __usercall lambda_a2fcfd81aca329406b123abe8fd76f4f_::operator()(
        DirectUI::Element **a1@<ecx>,
        unsigned int a2@<ebx>)
{
  DirectUI::Element *v3; // esi
  HTHEME v4; // ebx
  void *v5; // eax
  void *ThemeColor; // eax
  DirectUI::Element *v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  void *v10; // eax
  unsigned int v11; // [esp-4h] [ebp-14h]
  const char *v12; // [esp+0h] [ebp-10h]
  int v13; // [esp+4h] [ebp-Ch]
  COLORREF pColor; // [esp+8h] [ebp-8h] BYREF

  v3 = *a1;
  if ( !*((_DWORD *)*a1 + 35) )
    return;
  v11 = a2;
  if ( !*((_DWORD *)v3 + 38) )
  {
    v4 = OpenThemeData(0, L"ItemsView");
    if ( *((_DWORD *)v3 + 38) )
      wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
    *((_DWORD *)v3 + 38) = v4;
    v3 = *a1;
  }
  v5 = (void *)*((_DWORD *)v3 + 38);
  if ( v5 )
  {
    ThemeColor = (void *)GetThemeColor(v5, 0, 0, 3803, &pColor);
    if ( (int)ThemeColor >= 0 )
      goto LABEL_8;
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\appcontrolhost.cpp",
      ThemeColor,
      v11,
      v12,
      v13);
  }
  pColor = GetSysColor(8);
LABEL_8:
  v7 = *a1;
  v8 = StrToID(*((_DWORD *)*a1 + 35));
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  if ( Descendent )
  {
    v10 = (void *)DirectUI::Element::SetForegroundColor(Descendent, pColor);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\appcontrolhost.cpp",
        v10,
        v11,
        v12,
        v13);
  }
}
