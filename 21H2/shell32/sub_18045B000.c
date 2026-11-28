/*
 * XREFs of sub_18045B000 @ 0x18045B000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045B000(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int *v5; // rax
  int v6; // ecx
  signed int LastError; // eax
  unsigned int v8; // ebx

  if ( a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( (**(__int64 (__fastcall ***)(__int64))a1)(a1) )
    {
      v5 = *(int **)(a1 + 88);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      if ( v6 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) )
      {
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, a2) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        }
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v8;
}
