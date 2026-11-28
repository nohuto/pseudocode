/*
 * XREFs of ?_InitFilter@CGrepConditionEvaluator@@AAEJXZ @ 0x69A61C00
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CGrepConditionEvaluator::_InitFilter(CGrepConditionEvaluator *this)
{
  int result; // eax
  int v3; // ecx
  _DWORD *v4; // edi
  int v5; // [esp-Ch] [ebp-20h]
  _BYTE v6[4]; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF

  v5 = *((_DWORD *)this + 6);
  result = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             541065216,
             &v7);
  if ( result >= 0 )
  {
    if ( v7 == 0x20000000 )
      return 1;
    v3 = *((_DWORD *)this + 6);
    v4 = (_DWORD *)((char *)this + 64);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, _DWORD *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           0,
           &BHID_Filter,
           &_GUID_89bcb740_6119_101a_bcb7_00dd010655af,
           v4) < 0 )
      return 1;
    else
      return (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _BYTE *))(*(_DWORD *)*v4 + 12))(
               *(_DWORD *)(*(_DWORD *)*v4 + 12),
               *v4,
               95,
               0,
               0,
               v6);
  }
  return result;
}
