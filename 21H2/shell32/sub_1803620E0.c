/*
 * XREFs of sub_1803620E0 @ 0x1803620E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_1805316D4 @ 0x1805316D4 (sub_1805316D4.c)
 */

__int64 __fastcall sub_1803620E0(void *pData, unsigned int a2, __int64 a3)
{
  int v4; // edi
  void *v5; // rsi
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( *((_BYTE *)pData + 89) )
  {
    if ( a2 <= 1 )
      *((_DWORD *)pData + 18) = a2 == 0;
    *((_QWORD *)pData + 8) = *(_QWORD *)(a3 + 8);
    v4 = sub_1802D513C(*((_QWORD *)pData + 10), &lpMem);
    if ( v4 >= 0 )
    {
      v5 = lpMem;
      v4 = sub_1805316D4(*((_QWORD *)pData + 12), (char *)lpMem + 640);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)pData + 8LL))(pData);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_1803618B0, pData, 0x18u, 0LL) )
          v4 = 0;
        else
          (*(void (__fastcall **)(void *))(*(_QWORD *)pData + 16LL))(pData);
      }
      sub_180013C5C(v5);
    }
  }
  sub_180034C40((__int64 *)pData + 12);
  return (unsigned int)v4;
}
