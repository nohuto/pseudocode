/*
 * XREFs of sub_18048F540 @ 0x18048F540
 * Callers:
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 *     sub_18049116C @ 0x18049116C (sub_18049116C.c)
 *     sub_1804913A0 @ 0x1804913A0 (sub_1804913A0.c)
 *     sub_1804914C0 @ 0x1804914C0 (sub_1804914C0.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804891C0 @ 0x1804891C0 (sub_1804891C0.c)
 *     sub_180492B48 @ 0x180492B48 (sub_180492B48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048F540(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rbx
  _DWORD *Children; // rax
  _QWORD *v9; // rcx
  DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (unsigned __int8)sub_180492B48(a2, *(unsigned int *)(a1 + 412), *(unsigned int *)(a1 + 408)) )
  {
    v7 = a2 - v4 + 1;
  }
  else
  {
    if ( a2 != *(_DWORD *)(v6 + 420) )
      return v3;
    v7 = 0LL;
    if ( *(_DWORD *)(v6 + 428) != 1 )
      v7 = (unsigned int)(v5 + 1);
  }
  if ( (_DWORD)v7 != -1 )
  {
    v11 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(v6 + 352), &v11);
    if ( Children )
    {
      v9 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v9 = (_QWORD *)*v9;
      v3 = sub_1804891C0(v9[v7]);
    }
    sub_18006A184(&v11);
  }
  return v3;
}
