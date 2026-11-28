/*
 * XREFs of sub_180146ED0 @ 0x180146ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014317C @ 0x18014317C (sub_18014317C.c)
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall sub_180146ED0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rdx
  _QWORD *v4; // rbx
  _BYTE *v5; // rdx
  _BYTE *v6; // rdx
  _BYTE v7[32]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v8; // [rsp+20h] [rbp-28h]
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1;
  v8 = a1;
  v2 = *(_QWORD *)(a1 + 8);
  sub_180147390(v2 + 32);
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    sub_18014866C(v2 + 32);
    LOBYTE(v3) = 1;
    sub_18014317C(*(_QWORD *)(v1 + 8), v3);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    sub_18014866C(v2 + 32);
    try
    {
      sub_180143FC0(v1);
    }
    catch ( Concurrency::task_canceled )
    {
      v5 = v7;
      LOBYTE(v5) = 1;
      sub_18014317C(*(_QWORD *)(v8 + 8), (__int64)v5);
      v1 = v8;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v6 = v7;
      LOBYTE(v6) = 1;
      sub_18014317C(*(_QWORD *)(v8 + 8), (__int64)v6);
      v1 = v8;
    }
    catch ( ... )
    {
      v4 = *(_QWORD **)(v8 + 8);
      __ExceptionPtrCreate(v9);
      __ExceptionPtrCurrentException(v9);
      sub_1801433B0(v4, v9);
      __ExceptionPtrDestroy(v9);
      v1 = v8;
    }
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(v1 + 8) + 352LL));
  }
}
