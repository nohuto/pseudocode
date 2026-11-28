/*
 * XREFs of sub_1800FFFD0 @ 0x1800FFFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C020 @ 0x18005C020 (sub_18005C020.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     sub_1800FFF50 @ 0x1800FFF50 (sub_1800FFF50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180439C5C @ 0x180439C5C (sub_180439C5C.c)
 */

__int64 __fastcall sub_1800FFFD0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  __int64 v6; // rcx
  _DWORD *Children; // rax
  _DWORD *v8; // r15
  int v9; // ecx
  unsigned int v10; // r13d
  _DWORD *v11; // r12
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // r12
  __int64 i; // rax
  __int64 v14; // r14
  const WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  HWND v17; // rbx
  HWND v18; // rax
  int v19; // ebx
  HWND Focus; // rax
  __int64 v22; // rcx
  HWND Parent; // rax
  __int64 v24; // rcx
  HWND v25; // rax
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rdx
  struct DirectUI::Element *v29; // [rsp+30h] [rbp-30h] BYREF
  int v30; // [rsp+38h] [rbp-28h] BYREF
  __int64 v31; // [rsp+40h] [rbp-20h]
  int v32; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Value *v33; // [rsp+50h] [rbp-10h] BYREF

  v4 = 1;
  if ( !*(_DWORD *)(a1 + 288) )
  {
    v22 = *(_QWORD *)(a1 + 112);
    if ( v22 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
    return v4;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( (unsigned int)(v5 - 256) <= 9 )
  {
    if ( v5 == 256 && (*(_QWORD *)(a2 + 16) == 9LL || *(_QWORD *)(a2 + 16) == 117LL) && GetKeyState(17) >= 0 )
    {
      GetKeyState(16);
      Parent = GetParent(*(HWND *)a2);
      SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
      v24 = *(_QWORD *)(a1 + 104);
      v30 = 1;
      v31 = a2;
      sub_1800D36A0(v24, (void (__fastcall *)(__int64, __int64))sub_1800FFF50, (__int64)&v30);
      v4 = v30;
      if ( v30 && (unsigned int)sub_180439C5C(*(_QWORD *)(a1 + 104), a2) )
      {
        sub_18005C020(a1 - 16);
        return 0;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 104);
      v30 = 1;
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
              v12 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))&v11[2 * v10];
              for ( i = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v12)[35])(v12);
                    ;
                    i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14) )
              {
                v14 = i;
                if ( !i )
                  break;
                v15 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180705B48 + 64LL))(qword_180705B48);
                v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
                if ( CompareStringOrdinal(v16, -1, v15, -1, 0) == 2 )
                {
                  if ( v12 != (int (__fastcall ***)(_QWORD, const IID *, __int64 *))-200LL )
                    sub_1800FFF50(v12 + 25, (__int64)&v30);
                  break;
                }
              }
              sub_1800D36A0((__int64)v12, (void (__fastcall *)(__int64, __int64))sub_1800FFF50, (__int64)&v30);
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
      v17 = *(HWND *)a2;
      v18 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 360LL))(*(_QWORD *)(a1 + 104));
      if ( !IsChild(v18, v17) || (v19 = 1, IsChild(*(HWND *)(a1 + 120), *(HWND *)a2)) )
        v19 = 0;
      if ( *(_DWORD *)(a2 + 8) == 256
        && (*(_QWORD *)(a2 + 16) == 9LL || *(_QWORD *)(a2 + 16) == 117LL)
        && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        v25 = GetParent(*(HWND *)a2);
        SendMessageW(v25, 0x127u, 0x10002uLL, 0LL);
      }
      else if ( v19 )
      {
        Focus = GetFocus();
        if ( !(unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 72), Focus) )
        {
LABEL_22:
          v4 = 1;
          if ( *(_QWORD *)(a1 + 104) )
          {
            if ( *(_DWORD *)(a2 + 8) == 262 && *(_WORD *)(a2 + 16) > 0x20u )
            {
              v27 = (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(a2 + 16));
              v28 = *(struct DirectUI::Element **)(a1 + 104);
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
      v26 = *(_QWORD *)(a1 + 112);
      if ( v26 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 40LL))(v26, a2);
        if ( v4 != 1 )
          return v4;
      }
      goto LABEL_22;
    }
  }
  return v4;
}
