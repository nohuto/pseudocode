/*
 * XREFs of sub_1804481B0 @ 0x1804481B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F56C @ 0x18020F56C (sub_18020F56C.c)
 *     sub_1804472E4 @ 0x1804472E4 (sub_1804472E4.c)
 *     sub_18053830C @ 0x18053830C (sub_18053830C.c)
 */

LRESULT __fastcall sub_1804481B0(int a1, WPARAM a2, LPARAM a3)
{
  __int64 v4; // rsi
  WPARAM v6; // rdi
  DirectUI::Element *Value; // rax
  DirectUI::Element *v8; // r15
  int v9; // r13d
  HWND v10; // rbx
  HWND HWND; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v15; // rcx
  HWND v16; // rbx
  HWND v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // ebx
  SHORT KeyState; // ax
  DirectUI::Element *v22; // rcx
  HHOOK v23; // rcx
  int v24; // edx
  char v26[8]; // [rsp+30h] [rbp-50h] BYREF
  WPARAM v27; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v28[4]; // [rsp+40h] [rbp-40h] BYREF
  int v29; // [rsp+60h] [rbp-20h]
  char v30; // [rsp+64h] [rbp-1Ch]
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF

  v27 = a2;
  v4 = 0LL;
  v31 = 0LL;
  v6 = a2;
  Value = (DirectUI::Element *)TlsGetValue(dword_180700770);
  v8 = Value;
  if ( !Value )
    return v31;
  if ( a1 )
  {
    v23 = (HHOOK)*((_QWORD *)Value + 89);
    v24 = a1;
    return CallNextHookEx(v23, v24, v6, a3);
  }
  v9 = 9;
  if ( (unsigned int)(*(_DWORD *)(a3 + 8) - 256) > 9
    || (v10 = *(HWND *)a3, HWND = DirectUI::HWNDElement::GetHWND(Value), !IsChild(HWND, v10)) )
  {
LABEL_25:
    v23 = (HHOOK)*((_QWORD *)v8 + 89);
    v24 = 0;
    return CallNextHookEx(v23, v24, v6, a3);
  }
  if ( *(_DWORD *)(a3 + 8) == 262 )
  {
    v12 = *(_QWORD *)(a3 + 24);
    v13 = *(_QWORD *)(a3 + 16);
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v13, v12, &v31) )
      goto LABEL_24;
    v6 = v27;
    goto LABEL_11;
  }
  if ( *(_QWORD *)(a3 + 16) != 47LL && *(_QWORD *)(a3 + 16) != 112LL )
  {
LABEL_11:
    v15 = *((_QWORD *)v8 + 90);
    if ( v15 )
    {
      v16 = *(HWND *)a3;
      v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      if ( IsChild(v17, v16) )
      {
        v18 = *(_QWORD *)(a3 + 16);
        if ( v18 > 0x28 || (v19 = 0x14000002000LL, !_bittest64(&v19, v18)) )
        {
          v20 = sub_1804472E4(*((_QWORD *)v8 + 90), (__int64)&stru_180622F70, &v27);
          if ( v20 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(WPARAM))(*(_QWORD *)v27 + 32LL))(v27);
            if ( !v20 )
            {
              v20 = (*(__int64 (__fastcall **)(WPARAM, LPARAM))(*(_QWORD *)v27 + 40LL))(v27, a3);
              if ( v20 == 1 )
              {
                if ( (unsigned int)sub_18053830C(a3) )
                {
                  v20 = 0;
                  v28[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v26);
                  KeyState = GetKeyState(16);
                  v30 = 1;
                  v28[0] = 0LL;
                  if ( KeyState >= 0 )
                    v9 = 11;
                  v22 = (DirectUI::Element *)*((_QWORD *)v8 + 90);
                  v29 = v9;
                  DirectUI::Element::FireEvent(v22, (struct DirectUI::Event *)v28, 1, 0);
                }
              }
            }
            (*(void (__fastcall **)(WPARAM))(*(_QWORD *)v27 + 16LL))(v27);
          }
          if ( !v20 )
            goto LABEL_24;
        }
      }
    }
    goto LABEL_25;
  }
  sub_18020F56C(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_24:
  *(_DWORD *)(a3 + 8) = 0;
  return v4;
}
