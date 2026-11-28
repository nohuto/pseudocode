/*
 * XREFs of sub_180010754 @ 0x180010754
 * Callers:
 *     sub_1800105C0 @ 0x1800105C0 (sub_1800105C0.c)
 * Callees:
 *     sub_1800107F0 @ 0x1800107F0 (sub_1800107F0.c)
 *     sub_18002ABFC @ 0x18002ABFC (sub_18002ABFC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010754(__int64 *a1, unsigned int a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rax
  __int64 v8; // rax

  v3 = 1;
  v4 = sub_1800107F0(a2);
  v5 = 256;
  if ( v4 < 0x100 )
    v5 = v4;
  if ( v5 != *((_DWORD *)a1 + 24) )
  {
    DeleteObject((HGDIOBJ)a1[10]);
    v7 = *a1;
    v3 = 0;
    a1[10] = 0LL;
    *((_DWORD *)a1 + 24) = v5;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v7 + 48))(a1, v5);
    a1[10] = v8;
    if ( v8 )
    {
      *(_OWORD *)((char *)a1 + 60) = *(_OWORD *)(a1[6] + 16LL * (unsigned int)sub_18002ABFC(v5));
    }
    else
    {
      v3 = -2147467259;
      *(_OWORD *)((char *)a1 + 60) = 0LL;
    }
  }
  return v3;
}
