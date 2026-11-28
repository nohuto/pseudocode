/*
 * XREFs of ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18006B170
 * Callers:
 *     ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18006B144 (-AddToTail@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180149BD4 (_CxxThrowException_0.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(__int64 a1, __int64 a2, const wchar_t **a3)
{
  _OWORD *v6; // rdi
  _OWORD *pExceptionObject; // [rsp+58h] [rbp+20h] BYREF

  v6 = operator new(0x28uLL);
  pExceptionObject = v6;
  *v6 = 0LL;
  v6[1] = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *(_QWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_DWORD *)v6 + 7) = 0;
  *((_DWORD *)v6 + 6) = 0;
  if ( (int)CString::Copy((CString *)v6, *a3) < 0 )
  {
    LODWORD(pExceptionObject) = -2147024882;
    throw (long *)&pExceptionObject;
  }
  if ( (int)CString::Copy((CString *)(v6 + 1), a3[2]) < 0 )
  {
    LODWORD(pExceptionObject) = -2147024882;
    throw (long *)&pExceptionObject;
  }
  *((_QWORD *)v6 + 4) = 0LL;
  if ( a2 )
  {
    *((_QWORD *)v6 + 4) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = v6;
  }
  else
  {
    *((_QWORD *)v6 + 4) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v6;
  }
  if ( a2 == *(_QWORD *)(a1 + 8) )
    *(_QWORD *)(a1 + 8) = v6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  ++*(_DWORD *)(a1 + 16);
  return 0LL;
}
