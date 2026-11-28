/*
 * XREFs of sub_18002033C @ 0x18002033C
 * Callers:
 *     sub_180020300 @ 0x180020300 (sub_180020300.c)
 *     sub_18006DDA0 @ 0x18006DDA0 (sub_18006DDA0.c)
 *     sub_18042E090 @ 0x18042E090 (sub_18042E090.c)
 *     sub_18042E130 @ 0x18042E130 (sub_18042E130.c)
 *     sub_18042E160 @ 0x18042E160 (sub_18042E160.c)
 *     sub_18042F040 @ 0x18042F040 (sub_18042F040.c)
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 *     sub_1804304E8 @ 0x1804304E8 (sub_1804304E8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042DCCC @ 0x18042DCCC (sub_18042DCCC.c)
 *     sub_18042FB8C @ 0x18042FB8C (sub_18042FB8C.c)
 *     sub_180430138 @ 0x180430138 (sub_180430138.c)
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002033C(__int64 a1)
{
  HRESULT v2; // esi
  __int64 v4; // rcx
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  int v7; // eax
  __int64 v8; // rcx
  IUnknown **v9; // [rsp+20h] [rbp-40h]
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)sub_180022420(*(_QWORD *)(a1 + 216)) )
  {
    if ( *(_QWORD *)(a1 + 256) )
    {
      *(_DWORD *)(a1 + 304) = 1;
      v2 = -2147467259;
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 320);
      if ( v4
        || (IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_18061FC48, &stru_180621070, (void **)(a1 + 320)),
            (v4 = *(_QWORD *)(a1 + 320)) != 0) )
      {
        if ( !*(_DWORD *)(a1 + 336) )
        {
          *(_DWORD *)(a1 + 336) = 1;
          (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
            v4,
            L"PreviewMetadataInner",
            0LL,
            0LL);
        }
      }
      *(_DWORD *)(a1 + 304) = 0;
      if ( (qword_180705B40 & 1) != 0 )
      {
        v9 = punk;
        sub_180085790(v4, &unk_18064BF70);
      }
      ppvOut = 0LL;
      v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
      if ( v2 < 0 )
        goto LABEL_19;
      punk[0] = 0LL;
      v2 = sub_18042DCCC(ppvOut, punk, &v11, &v10, v9);
      if ( v2 >= 0 )
      {
        v5 = v10;
        v6 = v11;
        if ( *(_DWORD *)(a1 + 344) || (v7 = sub_180430138(a1, punk[0], v11, v10), (*(_DWORD *)(a1 + 344) = v7) != 0) )
        {
          sub_180430BEC(a1, 0LL);
          IUnknown_Set((IUnknown **)(a1 + 272), punk[0]);
          *(_DWORD *)(a1 + 280) = v5;
          v7 = *(_DWORD *)(a1 + 344);
        }
        *(_DWORD *)(a1 + 284) = v6;
        if ( v7 || !*(_QWORD *)(a1 + 240) )
          sub_18042FB8C(a1, punk[0], v6, v5);
      }
      sub_180006170((__int64 *)punk);
      if ( v2 < 0 )
LABEL_19:
        sub_18042FB8C(a1, 0LL, 0LL, 0LL);
      sub_1800056F0((__int64 *)&ppvOut);
    }
    v8 = *(_QWORD *)(a1 + 320);
    if ( v8 && *(_DWORD *)(a1 + 336) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *(_DWORD *)(a1 + 336) = 0;
    }
    *(_DWORD *)(a1 + 344) = 0;
  }
  return (unsigned int)v2;
}
