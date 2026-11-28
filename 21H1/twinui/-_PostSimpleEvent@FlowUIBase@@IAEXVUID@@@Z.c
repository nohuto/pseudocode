/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z @ 0x10379E0F
 * Callers:
 *     _lambda_9b9ac6cf02828c30f066ab1d89b585c0_::operator() @ 0x1014A754 (_lambda_9b9ac6cf02828c30f066ab1d89b585c0_--operator().c)
 *     _lambda_a5cabb9b26714d38102cdcd515a8c6fd_::operator() @ 0x1014A795 (_lambda_a5cabb9b26714d38102cdcd515a8c6fd_--operator().c)
 *     _lambda_ab7b20c19c030ba632d5fb7c3525d8dd_::operator() @ 0x1014A7D6 (_lambda_ab7b20c19c030ba632d5fb7c3525d8dd_--operator().c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_47a9ea74c9ad548121952aca2627888f___::DoInvoke @ 0x10377EC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_47a9ea74c9ad548121952aca2627888f___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __thiscall FlowUIBase::_PostSimpleEvent(DirectUI::Element *this, int a2)
{
  HANDLE ProcessHeap; // eax
  struct DirectUI::Event *v4; // eax
  SIZE_T v5; // [esp-4h] [ebp-8h]

  LODWORD(v5) = 20;
  ProcessHeap = GetProcessHeap();
  v4 = (struct DirectUI::Event *)HeapAlloc(ProcessHeap, 8u, v5);
  if ( v4 )
  {
    *((_DWORD *)v4 + 1) = a2;
    DirectUI::Element::_PostEvent(this, v4, 33784);
  }
}
