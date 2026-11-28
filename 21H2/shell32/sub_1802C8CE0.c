/*
 * XREFs of sub_1802C8CE0 @ 0x1802C8CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802C8CE0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD a4,
        void *pvDestContext,
        DWORD mshlflags,
        ULONG *a7)
{
  HRESULT MarshalSizeMax; // edx
  ULONG v10; // ebx
  int v11; // ebp
  ULONG v12; // eax
  int *v13; // rcx
  int v14; // r8d
  IUnknown *v15; // rax
  ULONG pulSize; // [rsp+30h] [rbp-38h] BYREF

  MarshalSizeMax = 0;
  if ( a4 == 3 || !a4 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 2;
    while ( 1 )
    {
      *a7 = v12;
      v13 = *(int **)(a1 + 48);
      v14 = v13 ? *v13 : 0;
      if ( v11 >= v14 )
        break;
      v15 = (IUnknown *)sub_180049680(v13, v11);
      pulSize = 0;
      MarshalSizeMax = CoGetMarshalSizeMax(&pulSize, &stru_180626C08, v15, a4, pvDestContext, mshlflags);
      if ( MarshalSizeMax < 0 || !pulSize )
      {
        v12 = 0;
        break;
      }
      v12 = pulSize + *a7;
      if ( pulSize > v10 )
        v10 = pulSize;
      ++v11;
    }
    *a7 = v12 + 2 * v10;
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)MarshalSizeMax;
}
