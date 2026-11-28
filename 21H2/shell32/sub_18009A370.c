/*
 * XREFs of sub_18009A370 @ 0x18009A370
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     SHELL32_761 @ 0x1802A3B70 (SHELL32_761.c)
 * Callees:
 *     sub_18007B654 @ 0x18007B654 (sub_18007B654.c)
 *     sub_18009A494 @ 0x18009A494 (sub_18009A494.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18009A370(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  int v4; // edi
  __int64 v5; // rcx
  DWORD *v6; // rax
  volatile signed __int32 *Value; // rax
  _QWORD *v8; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  DWORD *v12; // rax

  *a2 = 0LL;
  v3 = a1;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) != -1 )
  {
    v6 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v5);
    Value = (volatile signed __int32 *)TlsGetValue(*v6);
    v8 = Value;
    if ( Value )
    {
      _InterlockedIncrement(Value);
    }
    else
    {
      if ( !v3 )
        return (unsigned int)v4;
      v10 = sub_180114470(56LL, &unk_180704D38);
      v8 = (_QWORD *)v10;
      if ( v10 )
      {
        *(_DWORD *)(v10 + 4) = 0;
        *(_DWORD *)v10 = 1;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_DWORD *)(v10 + 16) = 0;
        *(_QWORD *)(v10 + 24) = 0LL;
        *(_QWORD *)(v10 + 32) = 0LL;
        *(_DWORD *)(v10 + 40) = 0;
        *(_QWORD *)(v10 + 48) = 0LL;
        v12 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v11);
        TlsSetValue(*v12, v8);
      }
      else
      {
        v8 = 0LL;
      }
      if ( !v8 )
        return (unsigned int)-2147024882;
    }
    v4 = 0;
    if ( !v3 || (v4 = sub_18009A494(v8), v4 >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8);
      *a2 = v8;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
      sub_18007B654(v8);
  }
  return (unsigned int)v4;
}
