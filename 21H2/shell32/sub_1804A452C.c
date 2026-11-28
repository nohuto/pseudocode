/*
 * XREFs of sub_1804A452C @ 0x1804A452C
 * Callers:
 *     sub_180363560 @ 0x180363560 (sub_180363560.c)
 *     sub_1803650D0 @ 0x1803650D0 (sub_1803650D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A4E40 @ 0x1804A4E40 (sub_1804A4E40.c)
 *     sub_1804A4F14 @ 0x1804A4F14 (sub_1804A4F14.c)
 */

__int64 __fastcall sub_1804A452C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  v6 = *a4 - 0x45C6BDE900ADB003LL;
  if ( *a4 == 0x45C6BDE900ADB003LL )
    v6 = a4[1] - 0x8E153939FD0298ELL;
  if ( v6 )
  {
    v10 = *a4 - 0x44F97A9142339A50LL;
    if ( *a4 == 0x44F97A9142339A50LL )
      v10 = a4[1] + 0x77E5E41319C85379LL;
    if ( v10 )
    {
      if ( a2 )
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD *))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               a3,
                               a4,
                               a5);
      else
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD *))(*(_QWORD *)a1 + 112LL))(
                               a1,
                               a3,
                               a4,
                               a5);
    }
    else
    {
      if ( a2 )
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                a2,
                a3,
                &unk_180634D70,
                &v14);
      else
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a1 + 112LL))(
                a1,
                a3,
                &unk_180634D70,
                &v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v9 = sub_1804A4F14(v14, a4, a5);
        goto LABEL_17;
      }
    }
  }
  else
  {
    if ( a2 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64 *))(*(_QWORD *)a2 + 64LL))(
             a2,
             a3,
             &xmmword_180616CA0,
             &v14);
    else
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64 *))(*(_QWORD *)a1 + 112LL))(
             a1,
             a3,
             &xmmword_180616CA0,
             &v14);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = sub_1804A4E40(v14, a4, a5);
LABEL_17:
      v8 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return v8;
}
