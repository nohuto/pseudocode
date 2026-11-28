/*
 * XREFs of sub_180059EC4 @ 0x180059EC4
 * Callers:
 *     sub_1800596D0 @ 0x1800596D0 (sub_1800596D0.c)
 *     sub_180564C78 @ 0x180564C78 (sub_180564C78.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180059FF0 @ 0x180059FF0 (sub_180059FF0.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

void __fastcall sub_180059EC4(__int64 a1, HWND a2, ITEMIDLIST *a3, LONG a4)
{
  __int64 *v4; // rdi
  __int64 v9; // rax
  UINT v10; // r9d
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  int cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]

  v4 = (__int64 *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (v9 = sub_1800C51B0(24LL), (*v4 = v9) != 0) )
  {
    v17 = 0LL;
    *(_OWORD *)pv = 0LL;
    if ( !a3 || (int)sub_1800358A8((char *)a3, pv) >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 20);
      if ( v10 )
      {
        *(_DWORD *)(a1 + 20) = ++v10;
        if ( v10 > 0x83FF )
        {
          *(_DWORD *)(a1 + 20) = 0;
          v10 = 0;
        }
      }
      HIDWORD(pv[1]) = v10;
      if ( v10 )
      {
        pshcne.fRecursive = 0;
        pshcne.pidl = a3;
        LODWORD(pv[1]) = SHChangeNotifyRegister(a2, 32771, a4, v10, 1, &pshcne);
        if ( LODWORD(pv[1]) )
        {
          v17 = 0LL;
          v13 = sub_180059FF0((_DWORD)v4, (unsigned int)pv, v11, v12, cEntries, 5);
          if ( (unsigned int)sub_180043CB0(*v4, v13, pv) == -1 )
            SHChangeNotifyDeregister((ULONG)pv[1]);
          else
            pv[0] = 0LL;
        }
      }
    }
    CoTaskMemFree(pv[0]);
  }
}
