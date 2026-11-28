/*
 * XREFs of sub_1804C391C @ 0x1804C391C
 * Callers:
 *     sub_1804C3720 @ 0x1804C3720 (sub_1804C3720.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C3AC0 @ 0x1804C3AC0 (sub_1804C3AC0.c)
 */

__int64 __fastcall sub_1804C391C(int **a1, const WCHAR *a2, char a3)
{
  const WCHAR *v4; // r12
  int v6; // ebp
  int v7; // esi
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  const WCHAR *v12; // rax
  const WCHAR *v13; // r13
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *v15; // r12
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v19; // al
  DirectUI::HWNDElement *v20; // rcx
  int v23; // [rsp+70h] [rbp+18h]

  v4 = a2;
  if ( *a1 )
    v6 = **a1;
  else
    v6 = 0;
  v7 = sub_1804C3AC0();
  if ( a3 )
  {
    if ( v6 <= ++v7 )
      v7 = 0;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v4[v8] );
  v9 = 1;
  v23 = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v6 )
      break;
    v11 = 0;
    if ( v6 != v7 )
      v11 = v7;
    v7 = v11;
    v12 = (const WCHAR *)sub_180040E20((__int64)*a1, v11);
    v13 = v12;
    if ( v12 )
    {
      if ( IntlStrEqWorkerW(0, v12, v4, v8) )
      {
        if ( !a1[6] )
        {
          Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)v13 + 65));
          v15 = Root;
          if ( Root )
          {
            v16 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 280LL))(Root);
            v17 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 80LL);
            ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
            v19 = v17(v16, ClassInfoPtr);
            v10 = v23;
            if ( v19 )
              a1[6] = (int *)v15;
          }
          v4 = a2;
        }
        v20 = (DirectUI::HWNDElement *)a1[6];
        if ( v20 && !DirectUI::HWNDElement::ShowFocus(v20) )
          DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)a1[6], 0, 1);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 65) + 168LL))(*((_QWORD *)v13 + 65));
        v9 = 0;
      }
      else
      {
        ++v7;
      }
    }
    else
    {
      v9 = -2147467259;
    }
    v23 = ++v10;
  }
  while ( v9 == 1 );
  return v9;
}
