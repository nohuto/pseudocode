/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@2@PAU32@0@Z @ 0x1013A676
 * Callers:
 *     ??$_Buynode@ABQAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@1@PAU21@0ABQAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x10136D72 (--$_Buynode@ABQAV_CancellationTokenRegistration@details@pplx@@@-$_List_buy@PAV_CancellationToken.c)
 *     ??0?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10137BC6 (--0-$list@PAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PAV_CancellationTokenRegi.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // edx

  result = operator new(0xCu);
  if ( !result )
    std::_Xbad_alloc();
  v3 = a1;
  if ( a1 )
  {
    v4 = a2;
  }
  else
  {
    v3 = result;
    v4 = result;
  }
  *result = v3;
  result[1] = v4;
  return result;
}
