/*
 * XREFs of ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QAE@XZ @ 0x1028D1A0
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 * Callees:
 *     ??1InputDialMenuStateModel@@QAE@XZ @ 0x1028D5E1 (--1InputDialMenuStateModel@@QAE@XZ.c)
 */

void __thiscall std::unique_ptr<InputDialMenuStateModel>::~unique_ptr<InputDialMenuStateModel>(
        InputDialMenuStateModel **this)
{
  InputDialMenuStateModel *v1; // esi

  v1 = *this;
  if ( *this )
  {
    InputDialMenuStateModel::~InputDialMenuStateModel(*this);
    operator delete(v1);
  }
}
