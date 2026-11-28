/*
 * XREFs of sub_1800FC8C0 @ 0x1800FC8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FC6D4 @ 0x1800FC6D4 (sub_1800FC6D4.c)
 *     sub_1800FC78C @ 0x1800FC78C (sub_1800FC78C.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FD95C @ 0x1800FD95C (sub_1800FD95C.c)
 *     sub_1800FDE78 @ 0x1800FDE78 (sub_1800FDE78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803764BC @ 0x1803764BC (sub_1803764BC.c)
 */

__int64 __fastcall sub_1800FC8C0(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  void *v7; // rax
  void *v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  const WCHAR *v12; // rbx
  int v13; // eax
  LPVOID lpMem; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( sub_1800ABDEC(a1) )
  {
    v15 = 0;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    LODWORD(lpMem) = 4;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, LPVOID *))(*(_QWORD *)(v4 + 1408) + 88LL))(
           v4 + 1408,
           *(_QWORD *)(*(_QWORD *)(a1 + 576) + 8LL) + 20LL,
           L"Generation",
           &v15,
           &lpMem);
    v6 = *(_QWORD *)(a1 + 576);
    v15 &= -(v5 != 0);
    if ( v15 != *(_DWORD *)(v6 + 24) )
    {
      v7 = (void *)sub_1800FD95C(*(LPCWSTR *)(v6 + 112));
      if ( v7 )
        sub_1800FD72C(v7);
      if ( (int)sub_1800FC6D4(*(_QWORD *)(*(_QWORD *)(a1 + 576) + 112LL), &lpMem) < 0
        && (int)sub_1800FC6D4(a1 + 52, &lpMem) < 0 )
      {
        return 1;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v10 = *(_QWORD *)(v3 + 576);
    if ( !v10 )
    {
      v11 = sub_1803764BC(v3 + 52);
      if ( !v11 )
        return v2;
      v8 = (void *)v11;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v10 )
    {
      v12 = *(const WCHAR **)(v10 + 8);
      lpMem = 0LL;
      sub_1800FDE78(v12);
      v13 = sub_1800FC78C(*(PCWSTR *)(*(_QWORD *)(a1 + 576) + 8LL), (__int64)(v12 + 10), (__int64)&lpMem);
      if ( v13 >= 0 )
      {
LABEL_6:
        v8 = lpMem;
LABEL_7:
        sub_1800FD72C(v8);
        return 1;
      }
    }
  }
  return v2;
}
