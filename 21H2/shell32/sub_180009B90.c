/*
 * XREFs of sub_180009B90 @ 0x180009B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009D70 @ 0x180009D70 (sub_180009D70.c)
 *     sub_18000A730 @ 0x18000A730 (sub_18000A730.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_180009B90(__int64 a1)
{
  void *v1; // rdi
  __int64 v3; // rdx
  signed int LastError; // eax
  DWORD v6; // [rsp+20h] [rbp-18h] BYREF
  void *v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 168);
  v8 = 0LL;
  v7 = v1;
  v6 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( (unsigned __int8)sub_18000AFE0(&v6) )
  {
    v3 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    sub_18000B1F0(&v8, v3);
    *(_BYTE *)(a1 + 152) = 0;
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_180202B44((unsigned int)LastError);
      __debugbreak();
    }
  }
  sub_18000A730(a1 - 8);
  sub_180009D70(a1 - 8);
  return sub_18001757C(&v8);
}
