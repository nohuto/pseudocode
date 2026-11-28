/*
 * XREFs of sub_180024178 @ 0x180024178
 * Callers:
 *     sub_1800224C0 @ 0x1800224C0 (sub_1800224C0.c)
 *     sub_180024200 @ 0x180024200 (sub_180024200.c)
 *     sub_180431BE0 @ 0x180431BE0 (sub_180431BE0.c)
 *     sub_180431C20 @ 0x180431C20 (sub_180431C20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022420 @ 0x180022420 (sub_180022420.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042DCCC @ 0x18042DCCC (sub_18042DCCC.c)
 *     sub_180432E1C @ 0x180432E1C (sub_180432E1C.c)
 *     sub_180432F68 @ 0x180432F68 (sub_180432F68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180024178(__int64 a1)
{
  HRESULT Service; // esi
  _QWORD *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  char v8; // al
  void **v9; // [rsp+20h] [rbp-40h]
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
  {
    v9 = ppvOut;
    sub_180085790(a1, &unk_18064BF70);
  }
  Service = 0;
  if ( sub_180022420(*(IUnknown **)(a1 + 216)) )
  {
    v4 = (_QWORD *)(a1 + 240);
    v5 = *(_QWORD *)(a1 + 240);
    if ( v5
      || (IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_18061FC48, &stru_180621070, (void **)(a1 + 240)),
          (v5 = *(_QWORD *)(a1 + 240)) != 0) )
    {
      if ( !*(_BYTE *)(a1 + 249) )
      {
        *(_BYTE *)(a1 + 249) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, void **))(*(_QWORD *)v5 + 24LL))(
          v5,
          L"PreviewTitleAreaInner",
          0LL,
          0LL,
          v9);
      }
    }
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, ppvOut);
    if ( Service < 0 )
      goto LABEL_17;
    punk = 0LL;
    Service = sub_18042DCCC(ppvOut[0], &punk, &v11, &v10, v9);
    if ( Service >= 0 )
    {
      v6 = v10;
      v7 = v11;
      if ( *(_BYTE *)(a1 + 248) || (v8 = sub_180432E1C(a1, punk, v11, v10), (*(_BYTE *)(a1 + 248) = v8) != 0) )
      {
        IUnknown_Set((IUnknown **)(a1 + 264), punk);
        *(_DWORD *)(a1 + 252) = v6;
        v8 = *(_BYTE *)(a1 + 248);
      }
      *(_DWORD *)(a1 + 256) = v7;
      if ( v8 )
        sub_180432F68(a1, punk, v7, v6);
    }
    sub_180006170((__int64 *)&punk);
    if ( Service < 0 )
LABEL_17:
      sub_180432F68(a1, 0LL, 0LL, 0LL);
    if ( *v4
      && *(_BYTE *)(a1 + 249)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v4 + 24LL))(
           *v4,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *(_BYTE *)(a1 + 249) = 0;
    }
    *(_BYTE *)(a1 + 248) = 0;
    sub_1800056F0((__int64 *)ppvOut);
  }
  return (unsigned int)Service;
}
