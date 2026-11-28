/*
 * XREFs of sub_180105400 @ 0x180105400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180105400(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( *(_DWORD *)(a2 + 8) == 262 && *(_WORD *)(a2 + 16) > 0x20u )
    {
      v5 = (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(a2 + 16));
      v6 = *(struct DirectUI::Element **)(a1 + 104);
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      DirectUI::HWNDElement::FindShortcut(v5, v6, &v7, &v8, &v9, 1);
      if ( v7 )
      {
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 168LL))(v7);
        if ( !v8 )
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 296LL))(v7);
        return 0;
      }
    }
  }
  return v3;
}
