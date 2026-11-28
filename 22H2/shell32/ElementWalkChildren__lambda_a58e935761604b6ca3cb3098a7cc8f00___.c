/*
 * XREFs of ElementWalkChildren__lambda_a58e935761604b6ca3cb3098a7cc8f00___ @ 0x1804843FC
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180485810 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall ElementWalkChildren__lambda_a58e935761604b6ca3cb3098a7cc8f00_(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rdi
  _QWORD *v3; // r8
  DirectUI::Value *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*Children & 0xFFFFFFFu) )
    {
      v3 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v3 = (_QWORD *)*v3;
      DirectUI::Element::SetClass((DirectUI::Element *)v3[v1++], &pszStart);
    }
  }
  CValuePtr::Release(&v4);
}
