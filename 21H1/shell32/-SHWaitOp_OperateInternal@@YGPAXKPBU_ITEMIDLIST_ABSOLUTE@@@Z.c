/*
 * XREFs of ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F
 * Callers:
 *     _SignalFileOpen@4 @ 0x698EFF00 (_SignalFileOpen@4.c)
 *     _SHWaitOp_Operate@8 @ 0x698F79E7 (_SHWaitOp_Operate@8.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _SHAlloc@4 @ 0x6996C1D0 (_SHAlloc@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(unsigned int a1, const ITEMIDLIST *a2)
{
  char *v2; // esi
  const ITEMIDLIST *v3; // eax
  HANDLE EventW; // edi
  bool v7; // zf
  int v8; // esi
  char *v9; // eax
  _DWORD *v10; // ecx
  char *v11; // eax
  const ITEMIDLIST *v12; // [esp-8h] [ebp-24h]
  SIZE_T v13; // [esp-4h] [ebp-20h]
  size_t v14; // [esp-4h] [ebp-20h]
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-1Ch]
  unsigned int *v16; // [esp+4h] [ebp-18h]
  unsigned int Size; // [esp+10h] [ebp-Ch]
  int Size_4; // [esp+14h] [ebp-8h] BYREF
  const ITEMIDLIST *v19; // [esp+18h] [ebp-4h]

  v2 = (char *)g_pwfiHead;
  v3 = a2;
  v19 = a2;
  EventW = 0;
  while ( v2 )
  {
    v7 = !ILIsEqual((LPCITEMIDLIST)(v2 + 20), v3);
    v3 = v19;
    if ( !v7 )
    {
      EventW = (HANDLE)*((_DWORD *)v2 + 3);
      break;
    }
    v2 = (char *)*((_DWORD *)v2 + 2);
  }
  if ( (a1 & 1) == 0 )
  {
LABEL_4:
    if ( !v2 )
      return EventW;
    goto LABEL_16;
  }
  if ( v2 )
  {
LABEL_16:
    if ( (a1 & 4) != 0 )
      ++*((_DWORD *)v2 + 4);
    if ( (a1 & 8) != 0 )
      SetEvent(EventW);
    if ( (a1 & 2) != 0 )
      --*((_DWORD *)v2 + 4);
    if ( (a1 & 1) == 0 && !*((_DWORD *)v2 + 4) )
    {
      if ( g_pwfiHead == v2 )
      {
        g_pwfiHead = (LPVOID)*((_DWORD *)v2 + 2);
      }
      else
      {
        v10 = g_pwfiHead;
        if ( g_pwfiHead )
        {
          do
          {
            v11 = (char *)v10[2];
            if ( v11 == v2 )
              break;
            v10 = (_DWORD *)v10[2];
          }
          while ( v11 );
          if ( v10 )
            v10[2] = *((_DWORD *)v2 + 2);
        }
      }
      CloseHandle(*((HANDLE *)v2 + 3));
      CoTaskMemFree(v2);
      return 0;
    }
    return EventW;
  }
  Size = 0;
  if ( v3 )
    Size = ILGetSizeAndDepth(v15, v16);
  v8 = SizeTAdd((unsigned int)&Size_4, (unsigned int)v15, v16);
  EventW = CreateEventW(0, 0, 0, 0);
  if ( EventW )
  {
    if ( v8 >= 0 )
    {
      LODWORD(v13) = Size_4;
      v9 = (char *)SHAlloc(v13);
      v2 = v9;
      if ( v9 )
      {
        LODWORD(v14) = Size;
        v12 = v19;
        *(_DWORD *)v9 = Size_4;
        *((_DWORD *)v9 + 3) = EventW;
        *((_DWORD *)v9 + 4) = (a1 >> 2) & 1;
        memcpy(v9 + 20, v12, v14);
        *((_DWORD *)v2 + 2) = g_pwfiHead;
        g_pwfiHead = v2;
        goto LABEL_4;
      }
    }
  }
  return EventW;
}
