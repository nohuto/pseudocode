/*
 * XREFs of ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE4B9
 * Callers:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE5B6 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAVStoredMessage@@PAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YGPAVStoredMessage@@PAV1@00AAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAFEC (--$_Uninit_move@PAVStoredMessage@@PAV1@V-$allocator@VStoredMessage@@@std@@V1@@std@@YGPAVStoredMe.c)
 *     ??1StoredMessage@@QAE@XZ @ 0x103AB11B (--1StoredMessage@@QAE@XZ.c)
 */

char *__thiscall std::vector<StoredMessage>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // edi
  char *v3; // esi
  HSTRING *v4; // ebx
  char *result; // eax
  int *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  HSTRING *v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0xCCCCCCC || (v3 = (char *)operator new(20 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
    *v2,
    v2[1],
    (int)v3,
    (int)this,
    (int)this,
    v7);
  v4 = (HSTRING *)*v2;
  v9 = (HSTRING *)v2[1];
  v8 = ((int)v9 - *v2) / 20;
  if ( *v2 )
  {
    if ( v4 != (HSTRING *)v2[1] )
    {
      do
      {
        StoredMessage::~StoredMessage(v4);
        v4 += 5;
      }
      while ( v4 != v9 );
      v4 = (HSTRING *)*v2;
    }
    operator delete(v4);
  }
  *v2 = (int)v3;
  v2[2] = (int)&v3[20 * a2];
  result = &v3[20 * v8];
  v2[1] = (int)result;
  return result;
}
