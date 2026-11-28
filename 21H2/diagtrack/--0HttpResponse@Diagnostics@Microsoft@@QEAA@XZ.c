/*
 * XREFs of ??0HttpResponse@Diagnostics@Microsoft@@QEAA@XZ @ 0x180133FEC
 * Callers:
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x180133F64 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::HttpResponse *__fastcall Microsoft::Diagnostics::HttpResponse::HttpResponse(
        Microsoft::Diagnostics::HttpResponse *this)
{
  Microsoft::Diagnostics::HttpResponse *result; // rax

  *((_QWORD *)this + 7) = 15LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_QWORD *)this + 19) = 7LL;
  result = this;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  return result;
}
