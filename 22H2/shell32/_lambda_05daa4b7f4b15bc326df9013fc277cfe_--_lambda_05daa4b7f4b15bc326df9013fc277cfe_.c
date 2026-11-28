/*
 * XREFs of _lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe_ @ 0x18012D998
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_05daa4b7f4b15bc326df9013fc277cfe___ @ 0x18012D7E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_05daa4b7f4b15bc326df9013fc277cfe___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = v2;
  *(_BYTE *)(a1 + 32) = 0;
  v3 = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 48) = v3;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_BYTE *)(a1 + 64) = 0;
  v5 = *(_QWORD *)(a2 + 80);
  *(_BYTE *)(a2 + 64) = 1;
  *(_QWORD *)(a1 + 80) = v5;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v6 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = v6;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a2 + 96) = 1;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  LOBYTE(v6) = *(_BYTE *)(a2 + 108);
  v7 = (_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 108) = v6;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != v7 )
  {
    *(_QWORD *)(a1 + 112) = *v7;
    *v7 = 0LL;
  }
  return a1;
}
