/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x180139700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // r14d
  unsigned int i; // r8d
  __int64 v6; // rdx
  __int64 v7; // r13
  _DWORD *v8; // rsi
  int v9; // ebx
  volatile signed __int32 *v10; // r15
  unsigned __int32 v11; // r12d
  bool v12; // zf
  signed __int32 v13; // eax
  unsigned int *v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // rax
  unsigned int j; // esi
  __int64 v18; // rdi
  __int64 v20; // [rsp+80h] [rbp+48h]
  unsigned int v21; // [rsp+88h] [rbp+50h]

  v21 = a2;
  v4 = 0;
  *a4 = 0;
  for ( i = 0; i < v21; a2 = v21 )
  {
    v6 = i++;
    *(_QWORD *)(a3 + 8 * v6) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  v8 = (_DWORD *)(a1 + 80);
  v9 = *(_DWORD *)(a1 + 80);
  if ( v9 >= 0 )
  {
    v10 = (volatile signed __int32 *)(a1 + 72);
    v20 = a1;
    v11 = *(_DWORD *)(a1 + 72);
    while ( 1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 64) + 128LL))(
             *(_QWORD *)(a1 + 64),
             v11,
             a2,
             a3,
             a4);
      if ( v9 < 0 )
        break;
      v13 = _InterlockedCompareExchange(v10, v11 + *a4, v11);
      v12 = v11 == v13;
      v11 = v13;
      if ( v12 )
        break;
      v14 = a4;
      if ( *a4 )
      {
        do
        {
          v15 = v4;
          WindowsDeleteString(*(HSTRING *)(a3 + 8LL * v4));
          *(_QWORD *)(a3 + 8LL * v4++) = 0LL;
          *(_QWORD *)(a3 + 8 * v15) = 0LL;
          v14 = a4;
        }
        while ( v4 < *a4 );
      }
      v4 = 0;
      *v14 = 0;
      a2 = v21;
      a1 = v20;
    }
    if ( v8[1] != *(_DWORD *)(v7 + 120) )
    {
      *v8 = -2147483636;
      if ( v9 < 0 )
      {
        RoTransformError((unsigned int)v9, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v16 = a4;
        for ( j = 0; j < *a4; v16 = a4 )
        {
          v18 = j;
          WindowsDeleteString(*(HSTRING *)(a3 + 8LL * j));
          *(_QWORD *)(a3 + 8LL * j++) = 0LL;
          *(_QWORD *)(a3 + 8 * v18) = 0LL;
        }
        *v16 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v9, 0LL);
  }
  return (unsigned int)v9;
}
