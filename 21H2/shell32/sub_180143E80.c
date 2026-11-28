/*
 * XREFs of sub_180143E80 @ 0x180143E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014317C @ 0x18014317C (sub_18014317C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180143E80(__int64 a1)
{
  __int64 v1; // rdx
  __int128 v2; // rcx
  signed __int32 v3; // eax

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(v1 + 8);
      if ( !v3 )
        break;
      if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 1, v3) )
      {
        v2 = *(_OWORD *)(a1 + 192);
        goto LABEL_3;
      }
    }
  }
  v2 = 0LL;
LABEL_3:
  if ( (_QWORD)v2 )
    sub_18014317C(v2, 0LL);
  if ( *((_QWORD *)&v2 + 1) )
    sub_180113720(*((std::_Ref_count_base **)&v2 + 1));
}
