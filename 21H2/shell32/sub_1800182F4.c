/*
 * XREFs of sub_1800182F4 @ 0x1800182F4
 * Callers:
 *     sub_18009AC5C @ 0x18009AC5C (sub_18009AC5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800182F4(__int64 a1, _OWORD *a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 result; // rax
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_180702434 == GetCurrentThreadId() )
  {
    v6 = 0;
    v4 = &unk_180701BD0;
    v7 = 4LL;
    while ( *v4 != a1 )
    {
      ++v6;
      v4 += 67;
      if ( v6 >= 4 )
        goto LABEL_5;
    }
    v12 = (_OWORD *)((char *)&unk_180701BD0 + 536 * (int)v6 + 8);
    do
    {
      *a2 = *v12;
      a2[1] = v12[1];
      a2[2] = v12[2];
      a2[3] = v12[3];
      a2[4] = v12[4];
      a2[5] = v12[5];
      a2[6] = v12[6];
      a2 += 8;
      v13 = v12[7];
      v12 += 8;
      *(a2 - 1) = v13;
      --v7;
    }
    while ( v7 );
    result = 1LL;
    *a2 = *v12;
  }
  else
  {
LABEL_5:
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= 48 )
        break;
      v10 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(v9 + v10))(
             *(_QWORD *)(v9 + v10),
             &unk_180618798,
             &v14) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 72LL))(
                v14,
                a1,
                (__int64)a2 + 520) )
          v8 = 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v9 += 8LL;
    }
    while ( !v8 );
    return v8;
  }
  return result;
}
