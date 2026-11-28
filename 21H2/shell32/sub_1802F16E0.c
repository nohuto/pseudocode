/*
 * XREFs of sub_1802F16E0 @ 0x1802F16E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007F30 @ 0x180007F30 (sub_180007F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F16E0(__int64 a1, _QWORD *a2, LPVOID *a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  int EncoderParameterListSize; // eax
  unsigned int v8; // esi
  LPVOID v9; // rax
  __int64 v10; // rbx
  int EncoderParameterList; // eax
  SIZE_T cb; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( a3 )
    {
      v5 = sub_180007F30(a1 + 32, a2, &v14);
      if ( v5 >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 104);
        LODWORD(cb) = 0;
        v5 = -2147467259;
        EncoderParameterListSize = GdipGetEncoderParameterListSize(*(_QWORD *)(v6 + 8), &v14, &cb);
        if ( EncoderParameterListSize )
          *(_DWORD *)(v6 + 16) = EncoderParameterListSize;
        v8 = cb;
        if ( (_DWORD)cb )
        {
          v9 = CoTaskMemAlloc((unsigned int)cb);
          *a3 = v9;
          if ( v9 )
          {
            v10 = *(_QWORD *)(a1 + 104);
            EncoderParameterList = GdipGetEncoderParameterList(*(_QWORD *)(v10 + 8), &v14, v8, v9);
            if ( EncoderParameterList )
              *(_DWORD *)(v10 + 16) = EncoderParameterList;
            else
              EncoderParameterList = 0;
            if ( EncoderParameterList )
            {
              v5 = -2147467259;
              CoTaskMemFree(*a3);
              *a3 = 0LL;
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
