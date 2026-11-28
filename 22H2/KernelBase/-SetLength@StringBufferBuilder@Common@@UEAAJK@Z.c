/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1800361B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180036250 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800362C0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  Common::StringBuffer *v2; // r10
  unsigned int v3; // edi
  int v5; // r9d
  int v6; // r8d
  unsigned int v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v3 = a2;
  v5 = *((_DWORD *)v2 + 4);
  if ( v5 )
    v6 = v5 - 1;
  else
    v6 = -1;
  if ( a2 > (v6 & (unsigned int)-(v5 != 0)) )
  {
    v7 = v5 != 0 ? v6 : 0;
    if ( 2 * v7 >= a2 && v7 <= 0x7FFFFFFF && 2 * v7 <= 0x3FFFFFFF )
      a2 = 2 * v7;
    v8 = Common::StringBuffer::SetCapacity(v2, a2);
    if ( v8 < 0 )
    {
      v10 = 314LL;
      goto LABEL_15;
    }
    v2 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  }
  v8 = Common::StringBuffer::SetLength(v2, v3);
  if ( v8 >= 0 )
    return 0LL;
  v10 = 316LL;
LABEL_15:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v8,
    v11);
  return (unsigned int)v8;
}
