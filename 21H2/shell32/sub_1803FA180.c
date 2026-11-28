/*
 * XREFs of sub_1803FA180 @ 0x1803FA180
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F84E8 @ 0x1803F84E8 (sub_1803F84E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F7A8C @ 0x1803F7A8C (sub_1803F7A8C.c)
 *     sub_1803FB074 @ 0x1803FB074 (sub_1803FB074.c)
 */

__int64 __fastcall sub_1803FA180(__int64 a1)
{
  unsigned __int64 v1; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  unsigned int v6; // r14d
  int v7; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edi
  int v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 472);
  LODWORD(v4) = -1;
  v18 = 0LL;
  v5 = 1LL;
  v19 = 1LL;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &v19,
           &v18);
    v5 = v19;
    v6 = v7;
    v1 = v18;
    if ( v7 >= 0 )
    {
      if ( v19 < v18 )
        goto LABEL_9;
      if ( v18 && !*(_QWORD *)(a1 + 552) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned __int64))(**(_QWORD **)(a1 + 472) + 40LL))(
          *(_QWORD *)(a1 + 472),
          a1 + 552,
          v18,
          v19);
        v5 = v19;
        v1 = v18;
      }
      if ( v5 <= v1 )
      {
LABEL_9:
        if ( v1 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 256) + 168LL) & 4) != 0 )
          {
            v8 = *(_QWORD *)(a1 + 544);
            if ( !v8 )
            {
              *(_QWORD *)(a1 + 544) = v1;
              v8 = v1;
            }
            v4 = 1000 * (v1 - v5) / v8;
          }
          else
          {
            LODWORD(v4) = 1000 * v5 / v1;
          }
        }
      }
      else
      {
        LODWORD(v4) = 1000;
      }
    }
  }
  v9 = *(_QWORD *)(a1 + 256);
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 168);
  if ( (v11 & 2) != 0
    || (*(_BYTE *)(v9 + 112) & 0x20) != 0
    || (v11 & 0x10) != 0
    || *(_DWORD *)(v9 + 136)
    || !v1
    || v5 > v1 )
  {
    v10 = 1;
  }
  if ( *(_DWORD *)(a1 + 388) != v10 )
  {
    v12 = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(a1 + 388) = v10;
    sub_1803FB074(v12, v10);
    SendMessageW(*(HWND *)(a1 + 288), 0x401u, 0LL, 65536000LL);
    if ( v10 )
    {
      if ( sub_1803F7A8C(a1) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 80LL))(
          *(_QWORD *)(a1 + 272),
          *(_QWORD *)(a1 + 280),
          1LL);
    }
    else if ( (int)v4 > -1 )
    {
      SendMessageW(*(HWND *)(a1 + 288), 0x402u, (int)v4, 0LL);
    }
  }
  if ( !*(_DWORD *)(a1 + 388) )
  {
    SendMessageW(*(HWND *)(a1 + 288), 0x402u, (int)v4, 0LL);
    if ( sub_1803F7A8C(a1) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, unsigned __int64))(**(_QWORD **)(a1 + 272) + 72LL))(
        *(_QWORD *)(a1 + 272),
        *(_QWORD *)(a1 + 280),
        v19,
        v18);
  }
  v13 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 112LL) & 0x10;
  v14 = v13 != 0;
  if ( *(_DWORD *)(a1 + 392) != v14 )
  {
    *(_DWORD *)(a1 + 392) = v14;
    v15 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
    DirectUI::Element::SetVisible(Descendent, v13 != 0);
  }
  return v6;
}
