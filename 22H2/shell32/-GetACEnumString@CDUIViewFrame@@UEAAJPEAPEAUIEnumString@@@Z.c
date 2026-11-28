/*
 * XREFs of ?GetACEnumString@CDUIViewFrame@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1803D4E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::GetACEnumString(CDUIViewFrame *this, struct IEnumString **a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  else
    return 2147500037LL;
}
