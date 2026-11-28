/*
 * XREFs of ?_Umove@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@2@PEAU32@00@Z @ 0x180071A18
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x180070FC8 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(__int64 a1, LPCSTR *a2, LPCSTR *a3, __int64 a4)
{
  LPCSTR *v6; // rdi
  OLECHAR *v7; // rcx
  UINT v8; // eax

  if ( a2 != a3 )
  {
    v6 = a2 + 1;
    do
    {
      *(_DWORD *)a4 = *((_DWORD *)v6 - 2);
      v7 = (OLECHAR *)*v6;
      if ( *v6 )
      {
        v8 = SysStringByteLen(v7);
        v7 = SysAllocStringByteLen(*v6, v8);
      }
      *(_QWORD *)(a4 + 8) = v7;
      if ( *v6 && !v7 )
        ATL::AtlThrowImpl(-2147024882);
      a4 += 16LL;
      v6 += 2;
    }
    while ( v6 - 1 != a3 );
  }
  return a4;
}
