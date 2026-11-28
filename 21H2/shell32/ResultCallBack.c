/*
 * XREFs of ResultCallBack @ 0x18007B7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007B654 @ 0x18007B654 (sub_18007B654.c)
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802A09B8 @ 0x1802A09B8 (sub_1802A09B8.c)
 */

void __fastcall ResultCallBack(HWND a1, int a2, unsigned int *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  __int64 *v10; // rbx
  int v11; // esi
  int *v12; // rax
  unsigned int v13; // r14d
  int v14; // ebp
  int v15; // esi
  _DWORD *v16; // rcx

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v10 = (__int64 *)Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      sub_1802A09B8(a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      sub_18007B654(Value);
    v11 = a2 - 1025;
    if ( v11 )
    {
      if ( v11 == 1 )
        sub_18007B990(v10);
    }
    else
    {
      v12 = (int *)v10[1];
      v13 = a3[3];
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = 0;
      if ( v14 <= 0 )
      {
LABEL_23:
        v16 = 0LL;
        v15 = -1;
      }
      else
      {
        while ( 1 )
        {
          v16 = (_DWORD *)sub_180040E20(v10[1], v15);
          if ( v16[5] == v13 )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_23;
        }
      }
      if ( v15 != -1 && !*v16 )
        *v16 = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHCORE_187(*(_QWORD *)a3, a3[2]);
      sub_18011498C(a3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
      sub_18007B654(v10);
  }
}
