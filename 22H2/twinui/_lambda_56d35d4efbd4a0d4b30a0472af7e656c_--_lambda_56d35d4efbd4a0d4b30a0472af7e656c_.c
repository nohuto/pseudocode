/*
 * XREFs of _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::_lambda_56d35d4efbd4a0d4b30a0472af7e656c_ @ 0x18019FEAC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_01c2a6f8533256429f201e29d4b703ce___ @ 0x18019EA6C (Windows--Internal--ComTaskPool--QueueTask__lambda_01c2a6f8533256429f201e29d4b703ce___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56d35d4efbd4a0d4b30a0472af7e656c___ @ 0x18019F21C (Windows--Internal--ComTaskPool--QueueTask__lambda_56d35d4efbd4a0d4b30a0472af7e656c___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_56d35d4efbd4a0d4b30a0472af7e656c_::_lambda_56d35d4efbd4a0d4b30a0472af7e656c_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = 0LL;
  if ( a1 != a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v3 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( a1 + 88 != a2 + 88 )
  {
    *(_QWORD *)(a1 + 88) = *v2;
    *v2 = 0LL;
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  return a1;
}
