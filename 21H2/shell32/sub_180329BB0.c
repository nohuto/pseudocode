/*
 * XREFs of sub_180329BB0 @ 0x180329BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803282B8 @ 0x1803282B8 (sub_1803282B8.c)
 *     sub_1803349A8 @ 0x1803349A8 (sub_1803349A8.c)
 *     sub_180334A40 @ 0x180334A40 (sub_180334A40.c)
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 *     sub_180334C54 @ 0x180334C54 (sub_180334C54.c)
 *     sub_180335398 @ 0x180335398 (sub_180335398.c)
 */

__int64 __fastcall sub_180329BB0(DirectUI::NativeHWNDHost *a1, unsigned int a2, int a3, int *a4, _QWORD *a5)
{
  unsigned int v5; // ebx

  v5 = 1;
  *a5 = 0LL;
  if ( a2 <= 0x218 )
  {
    if ( a2 != 536 && a2 != 2 && a2 != 16 )
    {
      if ( a2 == 36 )
      {
        sub_180334A40(a1, a4);
        return v5;
      }
      if ( a2 == 132 )
      {
        *a5 = sub_180334C54(a1, a4);
        return 0;
      }
      if ( a2 != 275 )
      {
        if ( a2 == 532 && a4 )
          sub_180335398(a1, a4);
        return v5;
      }
    }
    return (unsigned int)sub_180334B04((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  switch ( a2 )
  {
    case 0x231u:
      *((_BYTE *)a1 + 244) = 1;
      return v5;
    case 0x232u:
      sub_1803349A8();
      return v5;
    case 0x2B1u:
      return (unsigned int)sub_180334B04((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
    case 0x2E0u:
      sub_1803282B8(a1, a4);
      return v5;
  }
  if ( a2 > 0x7FFF && a2 <= 0x8001 )
    return (unsigned int)sub_180334B04((_DWORD)a1, a2, a3, (_DWORD)a4, (__int64)a5);
  return v5;
}
