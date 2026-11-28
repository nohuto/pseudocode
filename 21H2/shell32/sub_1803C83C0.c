/*
 * XREFs of sub_1803C83C0 @ 0x1803C83C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803C9600 @ 0x1803C9600 (sub_1803C9600.c)
 */

__int64 __fastcall sub_1803C83C0(__int64 a1, unsigned int a2, unsigned int a3, HSTRING *a4, _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  unsigned int v8; // r12d
  HSTRING *v10; // rsi
  SIZE_T v11; // rbx
  HRESULT v14; // ebx
  RTL_SRWLOCK *v15; // rcx
  unsigned int i; // ecx
  HRESULT v18; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v19; // [rsp+28h] [rbp-70h]
  LPVOID lpMem; // [rsp+30h] [rbp-68h]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-60h] BYREF

  v5 = a5;
  v6 = 0LL;
  v18 = 0;
  v7 = 0LL;
  v8 = 0;
  v19 = a5;
  v10 = a4;
  v11 = a3;
  if ( a3 )
  {
    memset(a4, 0, 8LL * a3);
    v5 = v19;
  }
  *v5 = 0;
  lpMem = 0LL;
  sub_1803C9600(&v21, a1 + 104, &v18);
  if ( !*(_DWORD *)(a1 + 80) || (lpMem = sub_180114E20(v11)) != 0LL )
  {
    v14 = v18;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( a2 > v8 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        do
        {
          if ( (unsigned int)v7 + a2 >= v8 )
            break;
          v14 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * ((unsigned int)v7 + a2)), &v10[v7]);
          if ( v14 < 0 )
            break;
          v7 = (unsigned int)(v7 + 1);
        }
        while ( (unsigned int)v7 < a3 );
      }
      else
      {
        do
        {
          if ( (unsigned int)v6 + a2 >= v8 )
            break;
          v14 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * ((unsigned int)v6 + a2)), &v10[v6]);
          if ( v14 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < a3 );
      }
    }
  }
  if ( v21 )
  {
    v15 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
      --LODWORD(v15->Ptr);
    else
      ReleaseSRWLockShared(v15);
  }
  if ( v14 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        WindowsDeleteString(*v10);
        *v10++ = 0LL;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( (_DWORD)v7 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v8 )
          break;
        v14 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *v19 = v6;
  }
  sub_180069DF0(lpMem);
  return (unsigned int)v14;
}
