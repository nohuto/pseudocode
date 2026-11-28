/*
 * XREFs of sub_1800282CC @ 0x1800282CC
 * Callers:
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 *     sub_1800281DC @ 0x1800281DC (sub_1800281DC.c)
 * Callees:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_18003D190 @ 0x18003D190 (sub_18003D190.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_1800282CC(HANDLE *lpParameter, DWORD dwMilliseconds)
{
  int v4; // eax
  unsigned int v5; // edi
  HANDLE v6; // rcx
  HANDLE Thread; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800283A0(lpParameter);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 869LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    if ( *((_DWORD *)lpParameter + 21) == (unsigned int)SHCORE_130(58LL) )
      goto LABEL_7;
    if ( *((_BYTE *)lpParameter + 81) )
      goto LABEL_8;
    v6 = lpParameter[7];
    *((_BYTE *)lpParameter + 81) = 1;
    sub_18003D190(v6);
    Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)StartAddress, lpParameter, 0, 0LL);
    *((_BYTE *)lpParameter + 81) = Thread != 0LL;
    if ( Thread )
    {
      if ( Thread != (HANDLE)-1LL )
        CloseHandle(Thread);
LABEL_7:
      if ( !*((_BYTE *)lpParameter + 81) )
        return 0LL;
LABEL_8:
      if ( WaitForSingleObject(lpParameter[7], dwMilliseconds) )
        return 2147483658LL;
      return 0LL;
    }
    return sub_1801DF678(retaddr, 899LL, "shell\\shell32\\banners\\datamodel.cpp");
  }
}
