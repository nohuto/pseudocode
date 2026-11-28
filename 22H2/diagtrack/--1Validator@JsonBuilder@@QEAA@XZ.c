/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x18010F554
 * Callers:
 *     _JsonBuilder::ValidateData_::_1_::dtor$0 @ 0x1802B4CC0 (_JsonBuilder--ValidateData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Validator::~Validator(JsonBuilder::Validator *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
