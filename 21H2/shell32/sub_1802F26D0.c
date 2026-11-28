/*
 * XREFs of sub_1802F26D0 @ 0x1802F26D0
 * Callers:
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 * Callees:
 *     sub_180008568 @ 0x180008568 (sub_180008568.c)
 *     sub_1800085C4 @ 0x1800085C4 (sub_1800085C4.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F18A8 @ 0x1802F18A8 (sub_1802F18A8.c)
 *     sub_1802F3574 @ 0x1802F3574 (sub_1802F3574.c)
 */

HLOCAL __fastcall sub_1802F26D0(__int64 a1, __int64 a2, __int64 a3)
{
  HLOCAL result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  int PropertyIdList; // eax
  _DWORD *i; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ebp
  HLOCAL v13; // rax
  void *v14; // rbx
  int PropertyItem; // eax
  unsigned int v16; // eax
  int v17; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(hMem) = 0;
  result = (HLOCAL)GdipGetPropertyCount(*(_QWORD *)(a2 + 8), &hMem);
  if ( (_DWORD)result )
    *(_DWORD *)(a2 + 16) = (_DWORD)result;
  v7 = (unsigned int)hMem;
  if ( (_DWORD)hMem )
  {
    hMem = 0LL;
    result = (HLOCAL)(4 * v7);
    v8 = (unsigned int)v7;
    if ( is_mul_ok(v7, 4uLL) )
    {
      result = (HLOCAL)sub_1800484CC(v6, 64, (SIZE_T)result, &hMem);
      if ( (int)result >= 0 )
      {
        PropertyIdList = GdipGetPropertyIdList(*(_QWORD *)(a2 + 8), (unsigned int)v7, hMem);
        if ( PropertyIdList )
          *(_DWORD *)(a2 + 16) = PropertyIdList;
        else
          PropertyIdList = 0;
        if ( !PropertyIdList && (_DWORD)v7 )
        {
          for ( i = hMem; ; ++i )
          {
            if ( *i >= 0x201u && (*i <= 0x202u || *i == 37500) )
              goto LABEL_29;
            v11 = sub_1802F18A8(a2, (unsigned int)*i);
            v12 = v11;
            if ( !v11 )
              goto LABEL_29;
            v13 = LocalAlloc(0x40u, v11);
            v14 = v13;
            if ( !v13 )
              goto LABEL_29;
            PropertyItem = GdipGetPropertyItem(*(_QWORD *)(a2 + 8), (unsigned int)*i, v12, v13);
            if ( PropertyItem )
              *(_DWORD *)(a2 + 16) = PropertyItem;
            else
              PropertyItem = 0;
            if ( !PropertyItem )
              break;
LABEL_28:
            LocalFree(v14);
LABEL_29:
            if ( !--v8 )
              return LocalFree(hMem);
          }
          if ( *i == 40962 )
          {
            v16 = sub_1800085C4(a3);
          }
          else
          {
            if ( *i != 40963 )
              goto LABEL_26;
            v16 = sub_180008568(a3);
          }
          sub_1802F3574(v14, v16);
LABEL_26:
          v17 = GdipSetPropertyItem(*(_QWORD *)(a3 + 8), v14);
          if ( v17 )
            *(_DWORD *)(a3 + 16) = v17;
          goto LABEL_28;
        }
        return LocalFree(hMem);
      }
    }
  }
  return result;
}
