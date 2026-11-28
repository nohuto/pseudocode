/*
 * XREFs of TcpCcmCumulativeAck @ 0x1C0018330
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 * Callees:
 *     CubicCumulativeAck @ 0x1C0018460 (CubicCumulativeAck.c)
 *     LedbatCumulativeAck @ 0x1C011486C (LedbatCumulativeAck.c)
 *     CTcpCumulativeAck @ 0x1C0117ED8 (CTcpCumulativeAck.c)
 *     NewRenoCumulativeAck @ 0x1C011A148 (NewRenoCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1C011A22C (DctcpCumulativeAck.c)
 */

__int64 __fastcall TcpCcmCumulativeAck(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v6; // r8d
  unsigned int *v7; // rdi
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  _DWORD *v15; // rcx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
  {
    v6 = a1 + 196;
    v7 = (unsigned int *)(a1 + 192);
    v8 = *(_DWORD *)(a1 + 192);
    v9 = *(_DWORD *)(a1 + 196);
    if ( *(_QWORD *)(a1 + 800) )
      v10 = *(_DWORD *)(a1 + 808);
    else
      v10 = 0;
    v11 = *(_BYTE *)(a1 + 680) & 7;
    if ( v11 == 5 )
    {
      result = CubicCumulativeAck(
                 (int)a1 + 208,
                 (int)a1 + 192,
                 v6,
                 (int)a1 + 200,
                 *(_DWORD *)(a1 + 600) >> 13,
                 *(_DWORD *)(a1 + 164),
                 *(_DWORD *)(a1 + 128),
                 a2,
                 a3,
                 *(_DWORD *)(a1 + 148),
                 *(_DWORD *)(a1 + 152),
                 (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                 v10,
                 (*(_BYTE *)(a1 + 681) & 1) != 0);
    }
    else
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
              result = LedbatCumulativeAck(
                         (int)a1 + 208,
                         (int)a1 + 192,
                         v6,
                         *(_DWORD *)(a1 + 164),
                         a2,
                         a3,
                         *(_DWORD *)(a1 + 152),
                         (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                         v10,
                         *(_BYTE *)(a1 + 681) & 1);
          }
          else
          {
            result = DctcpCumulativeAck(
                       (int)a1 + 208,
                       (int)a1 + 192,
                       v6,
                       (int)a1 + 200,
                       *(_DWORD *)(a1 + 164),
                       a2,
                       a3,
                       *(_DWORD *)(a1 + 152),
                       *(_DWORD *)(a1 + 132),
                       (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                       v10,
                       *(_BYTE *)(a1 + 681) & 1);
          }
        }
        else
        {
          result = CTcpCumulativeAck(
                     (int)a1 + 208,
                     (int)a1 + 192,
                     v6,
                     *(_DWORD *)(a1 + 164),
                     a2,
                     a3,
                     *(_DWORD *)(a1 + 152),
                     (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                     v10,
                     *(_BYTE *)(a1 + 681) & 1);
        }
      }
      else
      {
        result = NewRenoCumulativeAck(
                   (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                   (int)a1 + 192,
                   v6,
                   (int)a1 + 200,
                   *(_DWORD *)(a1 + 164),
                   a2,
                   a3,
                   *(_DWORD *)(a1 + 152),
                   (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                   v10,
                   *(_BYTE *)(a1 + 681) & 1);
      }
    }
    if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
    {
      v15 = *(_DWORD **)(*(_QWORD *)(a1 + 784) + 8LL);
      if ( v8 >= v9 )
      {
        ++*v15;
        result = *v7;
        if ( (unsigned int)result > v15[4] )
          v15[4] = result;
      }
      else
      {
        ++v15[1];
        result = *v7;
        if ( (unsigned int)result > v15[3] )
          v15[3] = result;
      }
    }
  }
  return result;
}
